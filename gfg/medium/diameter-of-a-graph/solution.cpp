class Solution {
public:
    pair<int, int> bfs(int src, vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> dist(n, -1);
        queue<int> q;

        q.push(src);
        dist[src] = 0;

        int farthest = src;

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            if (dist[u] > dist[farthest]) {
                farthest = u;
            }

            for (int v : adj[u]) {
                if (dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    q.push(v);
                }
            }
        }

        return {farthest, dist[farthest]};
    }

    int diameter(vector<vector<int>>& adj) {
        auto first = bfs(0, adj);
        auto second = bfs(first.first, adj);

        return second.second;
    }
};
