# Smallest String With Swaps

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a string `s`, and an array of pairs of indices in the string `pairs` where `pairs[i] = [a, b]` indicates 2 indices(0-indexed) of the string.

You can swap the characters at any pair of indices in the given `pairs`  **any number of times**.

Return the lexicographically smallest string that `s` can be changed to after using the swaps.

 

Original
C++
 **Example 1:** 

```
Input: s = "dcab", pairs = [[0,3],[1,2]]
Output: "bacd"
Explaination: 
Swap s[0] and s[3], s = "bcad"
Swap s[1] and s[2], s = "bacd"

```

 **Example 2:** 

```
Input: s = "dcab", pairs = [[0,3],[1,2],[0,2]]
Output: "abcd"
Explaination: 
Swap s[0] and s[3], s = "bcad"
Swap s[0] and s[2], s = "acbd"
Swap s[1] and s[2], s = "abcd"
```

 **Example 3:** 

```
Input: s = "cba", pairs = [[0,1],[1,2]]
Output: "abc"
Explaination: 
Swap s[0] and s[1], s = "bca"
Swap s[1] and s[2], s = "bac"
Swap s[0] and s[1], s = "abc"

```

 

 **Constraints:** 

- 1 <= s.length <= 10^5
- 0 <= pairs.length <= 10^5
- 0 <= pairs[i][0], pairs[i][1] < s.length
- s only contains lower case English letters.

## Solution

**Language:** C++  
**Runtime:** 33 ms (beats 59.83%)  
**Memory:** 54.3 MB (beats 63.58%)  
**Submitted:** 2026-12-02T04:38:17.444Z  

```cpp
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> parent(n), rank(n, 0);

        iota(parent.begin(), parent.end(), 0);

        function<int(int)> find = [&](int x) {
            if (parent[x] != x)
                parent[x] = find(parent[x]);
            return parent[x];
        };

        for (auto& p : pairs) {
            int u = find(p[0]);
            int v = find(p[1]);

            if (u != v) {
                if (rank[u] < rank[v])
                    swap(u, v);

                parent[v] = u;

                if (rank[u] == rank[v])
                    rank[u]++;
            }
        }

        unordered_map<int, vector<int>> groups;

        for (int i = 0; i < n; i++)
            groups[find(i)].push_back(i);

        for (auto& [root, indices] : groups) {
            string chars;

            for (int i : indices)
                chars += s[i];

            sort(chars.begin(), chars.end());

            sort(indices.begin(), indices.end());

            for (int i = 0; i < indices.size(); i++)
                s[indices[i]] = chars[i];
        }

        return s;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/smallest-string-with-swaps/)