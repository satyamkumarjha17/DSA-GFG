# Count Paths Between Two Vertices

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a Directed Acyclic Graph (DAG) with  **V** vertices numbered from  **0**  to **V - 1**, represented by an adjacency list  **adj[][]**, where adj[i] contains all vertices reachable from vertex i through a directed edge.

You are also given two vertices  **u**  and  **v**, count the total number of distinct paths from vertex u to vertex v. If no path exists between vertex u and vertex v, return 0.

 **Note:**  Since the number of distinct paths can be very large, return modulo 109 + 7.

 **Examples:** 

```
Input: adj[][] = [[1, 2, 4], [3, 4], [4], [2], []], u = 0, v = 4
Output: 4
Explanation: 

There are 4 paths from 0 to 4.
0 -> 4
0 -> 1 -> 4
0 -> 2 -> 4
0 -> 1 -> 3 -> 2 -> 4.

```

```
Input: adj[][] = [[1, 3], [2, 3], [3], []], u = 0, v = 3
Output: 3
Explanation:

There are 3 paths from 0 to 3.
0 -> 3
0 -> 1 -> 3
0 -> 1 -> 2 -> 3.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-30T10:32:30.533Z  

```cpp
class Solution {
public:
    int countPaths(vector<vector<int>>& adj, int u, int v) {
        int n = adj.size();
        const int MOD = 1e9 + 7;

        vector<int> indegree(n, 0);
        vector<int> dp(n, 0);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < adj[i].size(); j++) {
                indegree[adj[i][j]]++;
            }
        }

        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        dp[u] = 1;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            for (int j = 0; j < adj[node].size(); j++) {
                int x = adj[node][j];

                dp[x] = (dp[x] + dp[node]) % MOD;

                indegree[x]--;

                if (indegree[x] == 0) {
                    q.push(x);
                }
            }
        }

        return dp[v];
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/possible-paths-between-2-vertices-1587115620/1)