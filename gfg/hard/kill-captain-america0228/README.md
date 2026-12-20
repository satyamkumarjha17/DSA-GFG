# Reachable Rooms

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given a directed graph with **n** rooms and unidirectional gates represented by a 2D array **gates[][]**, where each gate connects one room to another, find the number of rooms that are reachable from all other rooms.

A room is considered **reachable** from another room if there exists a direct gate or a path consisting of one or more gates connecting them.

Return the total number of rooms that can be reached from every other room.

 **Examples:** 

```
Input: n = 5, gates[][] = [[1, 2], [2, 3], [3, 4], [4, 3], [5, 4]]
Output: 2
Explanation: Vertices 3 and 4 are reachable from all rooms.
 
Rooms 3 and 4 form a cycle, so each of them is reachable from the other. Also, rooms 1, 2, and 5 can reach this group of rooms. 
``` ```
Input: n = 2, gates[][] = [[1, 2]]
Output: 1
Explanation: There is a directed gate from room 1 to room 2. Therefore, room 2 is reachable from every other room, whereas room 1 is not reachable from room 2. Hence, the answer is 1.
```

## Solution

**Language:** C++  
**Runtime:** 0.18 s  
**Memory:** N/A  
**Submitted:** 2026-12-20T06:33:37.208Z  

```cpp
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

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/kill-captain-america0228/1)