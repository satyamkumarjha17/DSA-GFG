# Check if an Original String Exists Given Two Encoded Strings

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

An original string, consisting of lowercase English letters, can be encoded by the following steps:

- Arbitrarily **split** it into a **sequence** of some number of **non-empty** substrings.
- Arbitrarily choose some elements (possibly none) of the sequence, and **replace** each with **its length** (as a numeric string).
- **Concatenate** the sequence as the encoded string.

For example, **one way** to encode an original string `"abcdefghijklmnop"` might be:

- Split it as a sequence: `["ab", "cdefghijklmn", "o", "p"]`.
- Choose the second and third elements to be replaced by their lengths, respectively. The sequence becomes `["ab", "12", "1", "p"]`.
- Concatenate the elements of the sequence to get the encoded string: `"ab121p"`.

Given two encoded strings `s1` and `s2`, consisting of lowercase English letters and digits `1-9` (inclusive), return `true` *if there exists an original string that could be encoded as **both*** `s1` *and* `s2` *. Otherwise, return* `false`.

 **Note** : The test cases are generated such that the number of consecutive digits in `s1` and `s2` does not exceed `3`.

 

Original
C++
 **Example 1:** 

```
Input: s1 = "internationalization", s2 = "i18n"
Output: true
Explanation: It is possible that "internationalization" was the original string.
- "internationalization" 
  -> Split: ["internationalization"]
  -> Do not replace any element
  -> Concatenate: "internationalization", which is s1.
- "internationalization"
  -> Split: ["i", "nternationalizatio", "n"]
  -> Replace: ["i", "18", "n"]
  -> Concatenate: "i18n", which is s2

```

 **Example 2:** 

```
Input: s1 = "l123e", s2 = "44"
Output: true
Explanation: It is possible that "leetcode" was the original string.
- "leetcode" 
  -> Split: ["l", "e", "et", "cod", "e"]
  -> Replace: ["l", "1", "2", "3", "e"]
  -> Concatenate: "l123e", which is s1.
- "leetcode" 
  -> Split: ["leet", "code"]
  -> Replace: ["4", "4"]
  -> Concatenate: "44", which is s2.

```

 **Example 3:** 

```
Input: s1 = "a5b", s2 = "c5b"
Output: false
Explanation: It is impossible.
- The original string encoded as s1 must start with the letter 'a'.
- The original string encoded as s2 must start with the letter 'c'.

```

 

 **Constraints:** 

- `1 <= s1.length, s2.length <= 40`
- `s1` and `s2` consist of digits `1-9` (inclusive), and lowercase English letters only.
- The number of consecutive digits in `s1` and `s2` does not exceed `3`.

## Solution

**Language:** C++  
**Runtime:** 1026 ms (beats 5.56%)  
**Memory:** 300.9 MB (beats 10.00%)  
**Submitted:** 2026-12-21T10:46:14.031Z  

```cpp
class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();

        vector<vector<unordered_set<int>>> dp(n + 1, vector<unordered_set<int>>(m + 1));

        dp[0][0].insert(0);

        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= m; j++) {
                for (int diff : dp[i][j]) {

                    if (i < n && isdigit(s1[i])) {
                        int num = 0;

                        for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                            num = num * 10 + s1[k] - '0';
                            dp[k + 1][j].insert(diff + num);
                        }
                    }

                    if (j < m && isdigit(s2[j])) {
                        int num = 0;

                        for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                            num = num * 10 + s2[k] - '0';
                            dp[i][k + 1].insert(diff - num);
                        }
                    }

                    if (i < n && diff < 0 && isalpha(s1[i])) {
                        dp[i + 1][j].insert(diff + 1);
                    }

                    if (j < m && diff > 0 && isalpha(s2[j])) {
                        dp[i][j + 1].insert(diff - 1);
                    }

                    if (i < n && j < m && diff == 0 &&
                        isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {
                        dp[i + 1][j + 1].insert(0);
                    }
                }
            }
        }

        return dp[n][m].count(0) > 0;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/)