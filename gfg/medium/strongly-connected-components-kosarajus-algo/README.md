# Count Strongly Connected Components

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a directed graph with  **V**  vertices labeled from  **0**  to  **V - 1**, represented by an adjacency list  **adj[][]**, find the number of strongly connected components (SCCs) in the graph.

A strongly connected component is a maximal set of vertices in which every vertex is reachable from every other vertex in the same set.

 **Examples:** 

```
Input: adj[][] = [[1], [2], [0, 3], [4], [3, 5], []]
Output: 3
Explanation: The strongly connected components are: {0, 1, 2}, {3, 4} and {5}. Therefore, the total number of SCCs is 3.
 
```

```
Input: adj[][] = [[1], [2], [0]]
Output: 1
Explanation: All of the nodes are connected to each other. So, there's only one SCC.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T13:45:15.148Z  

```cpp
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

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/strongly-connected-components-kosarajus-algo/1)