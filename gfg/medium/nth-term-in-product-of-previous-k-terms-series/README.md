# Nth Term of Product Sequence

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer **n** and an array **arr[]** of size **k,** representing the first k terms of a sequence, find the term **F(n)**. Each subsequent term is defined as the product of the previous k terms.

The sequence is defined as follows:

- F(i) = arr[i], for 0 ≤ i < k.
- F(i) = F(i - 1) × F(i - 2) ×... × F(i - k), for i ≥ k.

Here, F(i) represents the term at index i. Since the answer can be very large, return it modulo 109 + 7.

 **Note:** The sequence follows zero-based indexing.

### Examples:
```
Input: n = 5, arr[] = [1, 2]
Output: 32
Explanation: Each term is the product of the previous two terms. The sequence is [1, 2, 2, 4, 8, 32]. Therefore, F5 = 32.
``` ```
Input: n = 5, arr[] = [1, 2, 3]
Output: 648
Explanation: Each term is the product of the previous three terms. The sequence is [1, 2, 3, 6, 36, 648]. Therefore, F5 = 648.
``` ```
Input: n = 7, arr[] = [2, 3]
Output: 408146688
Explanation: The sequence is [2, 3, 6, 18, 108, 1944, 209952, 408146688]. Therefore, F7 = 408146688.
```

## Solution

**Language:** C++  
**Runtime:** 0.08 s  
**Memory:** N/A  
**Submitted:** 2026-12-25T09:02:15.783Z  

```cpp
class Solution {
public:
    int findNthTerm(int n, vector<int>& arr) {
        const long long MOD = 1e9 + 7;
        int k = arr.size();

        vector<long long> dp(n + 1);

        for (int i = 0; i < k; i++) {
            dp[i] = arr[i] % MOD;
        }

        long long product = 1;

        for (int i = 0; i < k; i++) {
            product = (product * dp[i]) % MOD;
        }

        for (int i = k; i <= n; i++) {
            dp[i] = product;

            product = (product * dp[i]) % MOD;
            product = (product * modInverse(dp[i - k], MOD)) % MOD;
        }

        return dp[n];
    }

private:
    long long modInverse(long long a, long long mod) {
        long long res = 1;
        long long power = mod - 2;

        while (power) {
            if (power & 1)
                res = (res * a) % mod;

            a = (a * a) % mod;
            power >>= 1;
        }

        return res;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/nth-term-in-product-of-previous-k-terms-series/1)