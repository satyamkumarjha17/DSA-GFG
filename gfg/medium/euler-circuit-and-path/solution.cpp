class Solution {
public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        int n = adj.size();
        int odd = 0;

        for (int i = 0; i < n; i++) {
            if (adj[i].size() % 2 != 0) {
                odd++;
            }
        }

        if (odd != 0 && odd != 2) {
            return 0;
        }

        vector<bool> visited(n, false);

        int start = -1;

        for (int i = 0; i < n; i++) {
            if (!adj[i].empty()) {
                start = i;
                break;
            }
        }

        if (start == -1) {
            return 2;
        }

        function<void(int)> dfs = [&](int node) {
            visited[node] = true;

            for (int neighbor : adj[node]) {
                if (!visited[neighbor]) {
                    dfs(neighbor);
                }
            }
        };

        dfs(start);

        for (int i = 0; i < n; i++) {
            if (!adj[i].empty() && !visited[i]) {
                return 0;
            }
        }

        return (odd == 0) ? 2 : 1;
    }
};
