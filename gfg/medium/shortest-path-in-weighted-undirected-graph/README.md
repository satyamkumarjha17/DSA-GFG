# Shortest Path from Source to Destination

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected weighted graph with **V** vertices numbered from **1** to **V**, represented by an adjacency list **adj[][][]**, where adj[u] contains pairs [v, w] representing an undirected edge between vertices **u** and **v** with weight **w**.

You are also given two vertices **src** and **dest**. Find the shortest path from src to dest.

- If multiple shortest paths exist with the same total weight, return the one whose sequence of vertices is lexicographically smallest.
- If no path exists between src and dest, return {-1}.

 **Note:** The graph contains only positive-weighted edges.

 **Examples:** 

```
Input: adj[][][] = [[[2, 2], [4, 1]], [[1, 2], [5, 5], [3, 4]], [[2, 4], [4, 3], [5, 1]], [[1, 1], [3, 3]], [[2, 5], [3, 1]]], src = 1, dest = 5
Output: [1, 4, 3, 5]
Explanation: The shortest path from vertex 1 to vertex 5 is 1 -> 4 -> 3 -> 5 with a total weight of 5.

``` ```
Input: adj[][][] = [[[2, 1], [3, 1]], [[1, 1], [4, 1], [5, 2]], [[1, 1], [4, 1]], [[2, 1], [3, 1], [6, 1]], [[2, 2], [6, 1]], [[4, 1], [5, 1]]], src = 1, dest = 6
Output: [1, 2, 4, 6]
Explanation: There are two shortest paths from 1 to 6 with total weight 3: 1 -> 2 -> 4 -> 6 and 1 -> 3 -> 4 -> 6. 
Since [1, 2, 4, 6] is lexicographically smaller, it is returned.

``` ```
Input: adj[][][] = [[[2, 4]], [[1, 4], [3, 2]], [[2, 2]], [[5, 1]], [[4, 1]]], src = 1, dest = 5
Output: [-1]
Explanation: Since there is no path between vertices 1 and 5, so return [-1].

```

## Solution

**Language:** C++  
**Runtime:** 0.28 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T04:56:53.522Z  

```cpp
class Solution {
public:

    vector<long long> dijkstra(
        int src,
        vector<vector<vector<int>>>& adj,
        int V
    ) {
        const long long INF = LLONG_MAX;

        vector<long long> dist(V + 1, INF);

        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;

        dist[src] = 0;
        pq.push({0, src});

        while (!pq.empty()) {

            long long d = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            if (d != dist[u]) {
                continue;
            }

            for (int i = 0; i < adj[u - 1].size(); i++) {

                int v = adj[u - 1][i][0];
                int w = adj[u - 1][i][1];

                if (dist[u] + w < dist[v]) {

                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }

        return dist;
    }

    vector<int> shortestPath(
        vector<vector<vector<int>>>& adj,
        int src,
        int dest
    ) {

        int V = adj.size();

        vector<long long> distSrc = dijkstra(src, adj, V);
        vector<long long> distDest = dijkstra(dest, adj, V);

        if (distSrc[dest] == LLONG_MAX) {
            return {-1};
        }

        long long shortestDist = distSrc[dest];

        vector<int> path;

        int curr = src;
        path.push_back(curr);

        while (curr != dest) {

            int next = -1;

            for (int i = 0; i < adj[curr - 1].size(); i++) {

                int v = adj[curr - 1][i][0];
                int w = adj[curr - 1][i][1];

                if (distDest[v] != LLONG_MAX &&
                    distSrc[curr] + w + distDest[v] == shortestDist) {

                    if (next == -1 || v < next) {
                        next = v;
                    }
                }
            }

            if (next == -1) {
                return {-1};
            }

            curr = next;
            path.push_back(curr);
        }

        return path;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/shortest-path-in-weighted-undirected-graph/1)