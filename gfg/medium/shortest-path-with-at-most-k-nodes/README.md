# Shortest Path with at most k Nodes

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a weighted directed graph of  **V**  vertices numbered from 0 to V - 1, represented by a 2D array  **edges[][]**, where each element edges[i] = {u, v, w} denotes a directed edge from vertex u to vertex v with cost w, along with three integers  **src**,  **dst**, and  **k**.

Find the minimum cost to travel from src to dst using at most k intermediate nodes. If no such path exists, return -1.

 **Note:** Since the graph is directed, the cost from vertex u to vertex v may differ from the cost from vertex v to vertex u.

 **Examples:** 

```
Input: V = 6, edges[][] = [[0, 1, 10], [1, 2, 20], [1, 3, 10], [2, 5, 30], [3, 4, 10], [4, 5, 10]], src = 0, dst = 5, k = 2
Output: 60
Explanation: Route marked with a red arrow takes cost = 10 + 10 + 10 + 10 = 40 using three nodes. Route marked with green arrow takes cost = 10 + 20 + 30 = 60 using two nodes. Since there can be at most 2 nodes, the answer will be 60.
             
```

```
Input: V = 3, edges[][] = [[0, 1, 10], [0, 2, 50], [1, 2, 10]], src = 0, dst = 2, k = 1
Output: 20
Explanation: Since k is 1, the the green-colored path can be taken with a minimum cost of 20.
                   
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-07T15:48:41.111Z  

```cpp
class Solution {
public:
    int findCheapestCost(int V, vector<vector<int>>& edges, int src, int dst, int k) {
        vector<int> dist(V, 1e9);
        dist[src] = 0;

        for (int i = 0; i <= k; i++) {
            vector<int> temp = dist;

            for (auto &e : edges) {
                int u = e[0];
                int v = e[1];
                int w = e[2];

                if (dist[u] != 1e9) {
                    temp[v] = min(temp[v], dist[u] + w);
                }
            }

            dist = temp;
        }

        return dist[dst] == 1e9 ? -1 : dist[dst];
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/shortest-path-with-at-most-k-nodes/1)