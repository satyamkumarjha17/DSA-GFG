# Longest Common Substring

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two strings **s1** and **s2**, find the length of the longest substring that appears in both strings.

 **Note:** The comparison is case-sensitive, meaning uppercase and lowercase characters are considered different (e.g., 'A' ≠ 'a').

 **Examples:** 

```
Input: s1 = "acbc", s2 = "abc"
Output: 2
Explanation: The longest common substring is "bc", which has a length of 2.
``` ```
Input: s1 = "YZ", s2 = "yz"
Output: 0
Explanation: Comparison is case-sensitive, so 'Y' ≠ 'y' and 'Z' ≠ 'z'. Hence, no common substring exists.

``` ```
Input: s1 = "abc", s2 = ""
Output: 0
Explanation: Since the second string is empty, no common substring exists.
```

## Solution

**Language:** C++  
**Runtime:** 0.63 s  
**Memory:** N/A  
**Submitted:** 2026-12-20T06:35:45.518Z  

```cpp
class Solution {
public:
    int longCommSubstr(string& s1, string& s2) {
        int m = s1.length();
        int n = s2.length();

        vector<int> dp(n + 1, 0);
        int ans = 0;

        for (int i = 1; i <= m; i++) {
            for (int j = n; j >= 1; j--) {
                if (s1[i - 1] == s2[j - 1]) {
                    dp[j] = dp[j - 1] + 1;
                    ans = max(ans, dp[j]);
                } else {
                    dp[j] = 0;
                }
            }
        }

        return ans;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/longest-common-substring1452/1)