# Subsequence After One Replacement

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given two strings `s` and `t` consisting of lowercase English letters.

You may choose  **at most**  one index in `s` and replace the character at that index with any lowercase English letter.

Return `true` if it is possible to make `s` a subsequence of `t`; otherwise, return `false`.

 

Original
C++
 **Example 1:** 

 **Input:**  s = "cat", t = "chat"

 **Output:**  true

 **Explanation:** 

- Replace s[1] from 'a' to 'h'. The resulting string is "cht".
- "cht" is a subsequence of "chat" because we can match 'c', 'h', and 't' in order.

 **Example 2:** 

 **Input:**  s = "plane", t = "apple"

 **Output:**  false

 **Explanation:** 

- The characters 'p', 'l', and 'e' can be matched in t, but the remaining characters cannot be matched while preserving the required order.
- Even after replacing any one character in s, it is impossible to make s a subsequence of t.

 

 **Constraints:** 

- 1 <= s.length, t.length <= 105
- s and t consist only of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 0 ms  
**Memory:** 8 MB  
**Submitted:** 2026-12-11T14:26:36.405Z  

```cpp
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        vector<int> left(n + 1, m);
        vector<int> right(n + 1, -1);

        int j = 0;

        for (int i = 0; i < n; i++) {
            left[i + 1] = left[i];

            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j < m) {
                left[i + 1] = ++j;
            }
        }

        if (left[n] <= m) return true;

        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            right[i] = right[i + 1];

            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j >= 0) {
                right[i] = j--;
            }
        }

        for (int i = 0; i < n; i++) {
            if (left[i] < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subsequence-after-one-replacement/)