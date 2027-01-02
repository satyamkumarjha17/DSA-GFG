# Second Largest Digit in a String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an alphanumeric string `s`, return *the **second largest** numerical digit that appears in* `s` *, or* `-1` *if it does not exist*.

An **alphanumeric** string is a string consisting of lowercase English letters and digits.

 

Original
C++
 **Example 1:** 

```
Input: s = "dfa12321afd"
Output: 2
Explanation: The digits that appear in s are [1, 2, 3]. The second largest digit is 2.

```

 **Example 2:** 

```
Input: s = "abc1111"
Output: -1
Explanation: The digits that appear in s are [1]. There is no second largest digit. 

```

 

 **Constraints:** 

- `1 <= s.length <= 500`
- `s` consists of only lowercase English letters and digits.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 7.79%)  
**Memory:** 9.2 MB (beats 94.87%)  
**Submitted:** 2027-01-02T10:56:35.993Z  

```cpp
class Solution {
public:
    int secondHighest(string s) {
        int largest = -1, second = -1;

        for (int i = 0; i < s.length(); i++) {
            if (isdigit(s[i])) {
                int digit = s[i] - '0';

                if (digit > largest) {
                    second = largest;
                    largest = digit;
                }
                else if (digit < largest && digit > second) {
                    second = digit;
                }
            }
        }

        return second;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/second-largest-digit-in-a-string/)