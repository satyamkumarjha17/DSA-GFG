class Solution {
public:
    int countSCC(vector<vector<int>>& adj) {
        int V = adj.size();

        vector<bool> vis(V, false);
        vector<int> order;
        vector<vector<int>> rev(V);

        for (int i = 0; i < V; i++) {
            for (int j = 0; j < adj[i].size(); j++) {
                int v = adj[i][j];
                rev[v].push_back(i);
            }
        }

        for (int i = 0; i < V; i++) {
            if (vis[i]) continue;

            stack<pair<int, int>> st;
            st.push({i, 0});
            vis[i] = true;

            while (!st.empty()) {
                int u = st.top().first;
                int &idx = st.top().second;

                if (idx < adj[u].size()) {
                    int v = adj[u][idx];
                    idx++;

                    if (!vis[v]) {
                        vis[v] = true;
                        st.push({v, 0});
                    }
                }
                else {
                    order.push_back(u);
                    st.pop();
                }
            }
        }

        fill(vis.begin(), vis.end(), false);

        int count = 0;

        for (int i = V - 1; i >= 0; i--) {
            int u = order[i];

            if (!vis[u]) {
                count++;

                stack<int> st;
                st.push(u);
                vis[u] = true;

                while (!st.empty()) {
                    int node = st.top();
                    st.pop();

                    for (int j = 0; j < rev[node].size(); j++) {
                        int v = rev[node][j];

                        if (!vis[v]) {
                            vis[v] = true;
                            st.push(v);
                        }
                    }
                }
            }
        }

        return count;
    }
};
