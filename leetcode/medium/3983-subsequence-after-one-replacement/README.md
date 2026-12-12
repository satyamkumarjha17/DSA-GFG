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
**Runtime:** 25 ms (beats 62.94%)  
**Memory:** 43.3 MB (beats 50.00%)  
**Submitted:** 2026-12-11T14:27:03.281Z  

```cpp
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        vector<int> prefix(n + 1, -1);
        vector<int> suffix(n + 1, -1);

        int j = 0;
        prefix[0] = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j == m) break;

            prefix[i + 1] = ++j;
        }

        j = m - 1;
        suffix[n] = m;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j < 0) break;

            suffix[i] = j--;
        }

        for (int i = 0; i < n; i++) {
            if (prefix[i] != -1 &&
                suffix[i + 1] != -1 &&
                prefix[i] < suffix[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subsequence-after-one-replacement/)