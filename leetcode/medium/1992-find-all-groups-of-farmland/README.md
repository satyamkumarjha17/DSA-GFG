# Find All Groups of Farmland

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a  **0-indexed**  `m x n` binary matrix `land` where a `0` represents a hectare of forested land and a `1` represents a hectare of farmland.

To keep the land organized, there are designated rectangular areas of hectares that consist  **entirely**  of farmland. These rectangular areas are called  **groups**. No two groups are adjacent, meaning farmland in one group is  **not**  four-directionally adjacent to another farmland in a different group.

`land` can be represented by a coordinate system where the top left corner of `land` is `(0, 0)` and the bottom right corner of `land` is `(m-1, n-1)`. Find the coordinates of the top left and bottom right corner of each  **group**  of farmland. A  **group**  of farmland with a top left corner at `(r1, c1)` and a bottom right corner at `(r2, c2)` is represented by the 4-length array `[r1, c1, r2, c2].`

Return  *a 2D array containing the 4-length arrays described above for each  **group**  of farmland in* `land` *. If there are no groups of farmland, return an empty array. You may return the answer in  **any order***.

 

Original
C++
 **Example 1:** 

```
Input: land = [[1,0,0],[0,1,1],[0,1,1]]
Output: [[0,0,0,0],[1,1,2,2]]
Explanation:
The first group has a top left corner at land[0][0] and a bottom right corner at land[0][0].
The second group has a top left corner at land[1][1] and a bottom right corner at land[2][2].

```

 **Example 2:** 

```
Input: land = [[1,1],[1,1]]
Output: [[0,0,1,1]]
Explanation:
The first group has a top left corner at land[0][0] and a bottom right corner at land[1][1].

```

 **Example 3:** 

```
Input: land = [[0]]
Output: []
Explanation:
There are no groups of farmland.

```

 

 **Constraints:** 

- m == land.length
- n == land[i].length
- 1 <= m, n <= 300
- land consists of only 0's and 1's.
- Groups of farmland are rectangular in shape.

## Solution

**Language:** C++  
**Runtime:** 21 ms (beats 75.77%)  
**Memory:** 60.4 MB (beats 99.72%)  
**Submitted:** 2026-12-15T06:05:35.310Z  

```cpp
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    int r = i, c = j;

                    while (r + 1 < m && land[r + 1][j] == 1)
                        r++;

                    while (c + 1 < n && land[i][c + 1] == 1)
                        c++;

                    ans.push_back({i, j, r, c});

                    for (int x = i; x <= r; x++) {
                        for (int y = j; y <= c; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-all-groups-of-farmland/)