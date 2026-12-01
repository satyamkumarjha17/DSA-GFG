# Ugly Number III

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

An  **ugly number**  is a positive integer that is divisible by `a`, `b`, or `c`.

Given four integers `n`, `a`, `b`, and `c`, return the `nth`  **ugly number**.

 

Original
C++
 **Example 1:** 

```
Input: n = 3, a = 2, b = 3, c = 5
Output: 4
Explanation: The ugly numbers are 2, 3, 4, 5, 6, 8, 9, 10... The 3rd is 4.

```

 **Example 2:** 

```
Input: n = 4, a = 2, b = 3, c = 4
Output: 6
Explanation: The ugly numbers are 2, 3, 4, 6, 8, 9, 10, 12... The 4th is 6.

```

 **Example 3:** 

```
Input: n = 5, a = 2, b = 11, c = 13
Output: 10
Explanation: The ugly numbers are 2, 4, 6, 8, 10, 11, 12, 13... The 5th is 10.

```

 

 **Constraints:** 

- 1 <= n, a, b, c <= 109
- 1 <= a  *b*  c <= 1018
- It is guaranteed that the result will be in range [1, 2 * 109].

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 7.8 MB (beats 44.49%)  
**Submitted:** 2026-12-01T15:47:49.714Z  

```cpp
class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = (1LL * a * b) / gcd(a, b);
        long long bc = (1LL * b * c) / gcd(b, c);
        long long ac = (1LL * a * c) / gcd(a, c);

        long long abc = (__int128)ab * c / gcd(ab, c);

        long long low = 1, high = 2000000000LL;

        while (low < high) {
            long long mid = low + (high - low) / 2;

            long long count = mid / a + mid / b + mid / c
                            - mid / ab - mid / bc - mid / ac
                            + mid / abc;

            if (count >= n)
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/ugly-number-iii/)