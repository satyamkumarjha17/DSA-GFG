# M-Coloring Problem

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected graph consisting of  **V**  vertices numbered from 0 to V - 1, represented by an adjacency list  **adj[][]**, and an integer  **m**, check whether the graph can be colored using at most  **m different colors**  such that no two adjacent vertices have the same color.

 **Note:**  The graph may be connected or disconnected.

 **Examples:** 

```
Input: adj[][] = [[1, 3, 2], [0, 3], [3, 0], [1, 2, 0]], m = 3
Output: true
Explanation: It is possible to color the given graph using 3 colors, for example, one of the possible ways vertices can be colored as follows:

Vertex 0: Color 1
Vertex 1: Color 2
Vertex 2: Color 2
Vertex 3: Color 3

```

```
Input: adj[][] = [[1, 2], [0, 2], [0, 1]], m = 2
Output: false
Explanation: It is not possible to color the given graph using only 2 colors because vertices 0, 1, and 2 form a triangle.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T08:09:20.956Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/m-coloring-problem-1587115620/1)