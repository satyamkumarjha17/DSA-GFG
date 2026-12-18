class Solution {
public:

    vector<long long> dijkstra(
        int src,
        vector<vector<vector<int>>>& adj,
        int V
    ) {
        const long long INF = LLONG_MAX;

        vector<long long> dist(V + 1, INF);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        dist[src] = 0;
        pq.push({0, src});

        while (!pq.empty()) {

            long long d = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            if (d != dist[u]) {
                continue;
            }

            for (int i = 0; i < adj[u - 1].size(); i++) {

                int v = adj[u - 1][i][0];
                int w = adj[u - 1][i][1];

                if (dist[u] + w < dist[v]) {

                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }

        return dist;
    }

    vector<int> shortestPath(
        vector<vector<vector<int>>>& adj,
        int src,
        int dest
    ) {

        int V = adj.size();

        vector<long long> distSrc = dijkstra(src, adj, V);
        vector<long long> distDest = dijkstra(dest, adj, V);

        if (distSrc[dest] == LLONG_MAX) {
            return {-1};
        }

        long long shortestDist = distSrc[dest];

        vector<int> path;

        int curr = src;
        path.push_back(curr);

        while (curr != dest) {

            int next = -1;

            for (int i = 0; i < adj[curr - 1].size(); i++) {

                int v = adj[curr - 1][i][0];
                int w = adj[curr - 1][i][1];

                if (distDest[v] != LLONG_MAX &&
                    distSrc[curr] + w + distDest[v] == shortestDist) {

                    if (next == -1 || v < next) {
                        next = v;
                    }
                }
            }

            if (next == -1) {
                return {-1};
            }

            curr = next;
            path.push_back(curr);
        }

        return path;
    }
};
