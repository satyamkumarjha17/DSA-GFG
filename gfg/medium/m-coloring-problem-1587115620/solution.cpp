class Solution {
public:
    bool isSafe(int node, int col, vector<vector<int>>& adj, vector<int>& color) {
        for (int i = 0; i < adj[node].size(); i++) {
            int neighbour = adj[node][i];

            if (color[neighbour] == col) {
                return false;
            }
        }

        return true;
    }

    bool solve(int node, int V, int m, vector<vector<int>>& adj, vector<int>& color) {
        if (node == V) {
            return true;
        }

        for (int col = 1; col <= m; col++) {
            if (isSafe(node, col, adj, color)) {
                color[node] = col;

                if (solve(node + 1, V, m, adj, color)) {
                    return true;
                }

                color[node] = 0;
            }
        }

        return false;
    }

    bool graphColoring(vector<vector<int>>& adj, int m) {
        int V = adj.size();

        vector<int> color(V, 0);

        return solve(0, V, m, adj, color);
    }
};