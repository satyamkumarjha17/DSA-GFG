class Solution {
public:
    int countPaths(vector<vector<int>>& adj, int u, int v) {
        int n = adj.size();
        const int MOD = 1e9 + 7;

        vector<int> indegree(n, 0);
        vector<int> dp(n, 0);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < adj[i].size(); j++) {
                indegree[adj[i][j]]++;
            }
        }

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        dp[u] = 1;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (int j = 0; j < adj[node].size(); j++) {
                int x = adj[node][j];

                dp[x] = (dp[x] + dp[node]) % MOD;

                indegree[x]--;

                if (indegree[x] == 0) {
                    q.push(x);
                }
            }
        }

        return dp[v];
    }
};