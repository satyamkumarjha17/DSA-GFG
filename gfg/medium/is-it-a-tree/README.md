# Graph is Tree or Not

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected graph with **V** vertices numbered from **0** to **V - 1** and an edge list **edges[][]**, where each edge is represented as [u, v], indicating an edge between vertices u and v, check whether the graph is a tree.

Return true if the graph is a tree; otherwise, return false.

 **Note:** The input graph can have self-loops and multiple edges.

 **Examples:** 

```
Input: V = 4, edges = [[0, 1], [0, 2], [1, 2], [2, 3]]
 
Output: false
Explanation: The graph contains a cycle, therefore it is not a tree.

``` ```
Input: V = 4, edges = [[0, 1], [1, 2], [2, 3]]
 
Output: true
Explanation: Every node is connected and the graph has no cycles, so it is a tree.

```

## Solution

**Language:** C++  
**Runtime:** 0.18 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T17:55:47.888Z  

```cpp

class Solution {
public:

    vector<int> parent, sz;

    int find(int x) {

        if (parent[x] == x) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    bool unite(int u, int v) {

        int pu = find(u);
        int pv = find(v);

        // Already in the same component.
        // Adding this edge creates a cycle.
        if (pu == pv) {
            return false;
        }

        // Union by size.
        if (sz[pu] < sz[pv]) {
            swap(pu, pv);
        }

        parent[pv] = pu;
        sz[pu] += sz[pv];

        return true;
    }

    bool isTree(int V, vector<vector<int>>& edges) {

        parent.resize(V);
        sz.assign(V, 1);

        // Initially, every vertex is its own parent.
        for (int i = 0; i < V; i++) {
            parent[i] = i;
        }

        // Process every edge.
        for (int i = 0; i < edges.size(); i++) {

            int u = edges[i][0];
            int v = edges[i][1];

            // Cycle detected.
            if (!unite(u, v)) {
                return false;
            }
        }

        // Check connectivity.
        int root = find(0);

        for (int i = 1; i < V; i++) {

            if (find(i) != root) {
                return false;
            }
        }

        return true;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/is-it-a-tree/1)