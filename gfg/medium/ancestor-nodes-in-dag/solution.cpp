class Solution {
public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<vector<int>> ans(n);

        for (int i = 0; i < n; i++) {
            vector<bool> vis(n, false);
            stack<int> st;
            st.push(i);
            vis[i] = true;

            while (!st.empty()) {
                int u = st.top();
                st.pop();

                for (int v : adj[u]) {
                    if (!vis[v]) {
                        vis[v] = true;
                        ans[v].push_back(i);
                        st.push(v);
                    }
                }
            }
        }

        return ans;
    }
};