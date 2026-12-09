class Solution {
public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int n = adj.size();

        vector<vector<pair<int, int>>> graph(n);
        vector<tuple<int, int, int>> edges;

        for (int u = 0; u < n; u++) {
            for (auto &e : adj[u]) {
                int v = e[0];
                int w = e[1];

                if (u < v) {
                    graph[u].push_back({v, w});
                    graph[v].push_back({u, w});
                    edges.push_back({u, v, w});
                }
            }
        }

        int ans = INT_MAX;

        for (auto &[src, dest, weight] : edges) {
            vector<int> dist(n, INT_MAX);

            priority_queue<
                pair<int, int>,
                vector<pair<int, int>>,
                greater<pair<int, int>>
            > pq;

            dist[src] = 0;
            pq.push({0, src});

            while (!pq.empty()) {
                auto [d, u] = pq.top();
                pq.pop();

                if (d > dist[u]) continue;

                for (auto &[v, w] : graph[u]) {
                    if ((u == src && v == dest && w == weight) ||
                        (u == dest && v == src && w == weight)) {
                        continue;
                    }

                    if (dist[v] > d + w) {
                        dist[v] = d + w;
                        pq.push({dist[v], v});
                    }
                }
            }

            if (dist[dest] != INT_MAX) {
                ans = min(ans, dist[dest] + weight);
            }
        }

        return ans;
    }
};