# Minimum Edges Between Two Vertices

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an undirected graph represented by an adjacency list  **adj[][]** and two vertices  **u**  and  **v**, find the minimum number of edges in a path from vertex u to vertex v.

If no path exists between the two vertices, return -1.

 **Examples:** 

```
Input: adj[][] = [[1], [0, 2], [1, 3], [2, 4, 5], [3, 5], [4, 3]], u = 2, v = 5

Output: 2
Explanation: The path between vertex 2 and vertex 5: 2 -> 3 -> 5, has 2 edges.

```

```
Input: adj[][] = [[2, 3], [2], [1, 0], [0], [5], [4]], u = 1, v = 5

Output: -1
Explanation: There is no path between the two vertices.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T14:41:13.686Z  

```cpp
class Solution {
public:
    int minEdges(vector<vector<int>>& adj, int u, int v) {
        int n = adj.size();

        vector<int> dist(n, -1);
        queue<int> q;

        q.push(u);
        dist[u] = 0;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            if (node == v)
                return dist[node];

            for (int i = 0; i < adj[node].size(); i++) {
                int next = adj[node][i];

                if (dist[next] == -1) {
                    dist[next] = dist[node] + 1;
                    q.push(next);
                }
            }
        }

        return -1;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/minimum-number-of-edges-between-two-vertices/1)