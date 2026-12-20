class Solution {
public:
    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> adj(n), rev(n);

        for (int i = 0; i < gates.size(); i++) {
            int u = gates[i][0] - 1;
            int v = gates[i][1] - 1;

            adj[u].push_back(v);
            rev[v].push_back(u);
        }

        vector<bool> vis(n, false);
        vector<int> order;

        for (int i = 0; i < n; i++) {
            if (vis[i]) continue;

            stack<pair<int, int>> st;
            st.push({i, 0});
            vis[i] = true;

            while (!st.empty()) {
                int u = st.top().first;
                int &idx = st.top().second;

                if (idx < adj[u].size()) {
                    int v = adj[u][idx++];

                    if (!vis[v]) {
                        vis[v] = true;
                        st.push({v, 0});
                    }
                } else {
                    order.push_back(u);
                    st.pop();
                }
            }
        }

        vector<int> comp(n, -1);
        vector<int> sz;
        int id = 0;

        for (int i = n - 1; i >= 0; i--) {
            int u = order[i];

            if (comp[u] != -1) continue;

            int count = 0;
            stack<int> st;
            st.push(u);
            comp[u] = id;

            while (!st.empty()) {
                int x = st.top();
                st.pop();
                count++;

                for (int j = 0; j < rev[x].size(); j++) {
                    int v = rev[x][j];

                    if (comp[v] == -1) {
                        comp[v] = id;
                        st.push(v);
                    }
                }
            }

            sz.push_back(count);
            id++;
        }

        vector<int> out(id, 0);

        for (int u = 0; u < n; u++) {
            for (int j = 0; j < adj[u].size(); j++) {
                int v = adj[u][j];

                if (comp[u] != comp[v]) {
                    out[comp[u]]++;
                }
            }
        }

        int ans = 0;
        int sinks = 0;

        for (int i = 0; i < id; i++) {
            if (out[i] == 0) {
                sinks++;
                ans = sz[i];
            }
        }

        return sinks == 1 ? ans : 0;
    }
};
