# Longest Arithmetic Sequence After Changing At Most One Element

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an integer array `nums`.

A subarray is **arithmetic** if the difference between consecutive elements in the subarray is constant.

You can replace **at most one** element in `nums` with any **integer**. Then, you select an arithmetic subarray from `nums`.

Return an integer denoting the **maximum** length of the arithmetic subarray you can select.

 

Original
C++
 **Example 1:** 

 **Input:** nums = [9,7,5,10,1]

 **Output:** 5

 **Explanation:** 

- Replace `nums[3] = 10` with 3. The array becomes `[9, 7, 5, 3, 1]`.
- Select the subarray `[ **9, 7, 5, 3, 1** ]`, which is arithmetic because consecutive elements have a common difference of -2.

 **Example 2:** 

 **Input:** nums = [1,2,6,7]

 **Output:** 3

 **Explanation:** 

- Replace `nums[0] = 1` with -2. The array becomes `[-2, 2, 6, 7]`.
- Select the subarray `[ **-2, 2, 6**, 7]`, which is arithmetic because consecutive elements have a common difference of 4.

 

 **Constraints:** 

- `4 <= nums.length <= 105`
- `1 <= nums[i] <= 105`

## Solution

**Language:** C++  
**Runtime:** 58 ms (beats 13.33%)  
**Memory:** 227.1 MB (beats 35.83%)  
**Submitted:** 2026-12-17T17:53:29.196Z  

```cpp

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> L(n, 1);
        vector<int> R(n, 1);

        // Step 1: Calculate longest arithmetic subarray
        // ending at each index.
        for (int i = 1; i < n; i++) {
            L[i] = 2;

            if (i >= 2 &&
                nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {

                L[i] = L[i - 1] + 1;
            }
        }

        // Step 2: Calculate longest arithmetic subarray
        // starting at each index.
        for (int i = n - 2; i >= 0; i--) {
            R[i] = 2;

            if (i + 2 < n &&
                nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {

                R[i] = R[i + 1] + 1;
            }
        }

        // Step 3: Original answer without replacement.
        int ans = 2;

        for (int i = 0; i < n; i++) {
            ans = max(ans, L[i]);
            ans = max(ans, R[i]);
        }

        // Step 4: Try replacing every index.
        for (int i = 0; i < n; i++) {

            // Extend from left.
            if (i > 0) {
                ans = max(ans, L[i - 1] + 1);
            }

            // Extend from right.
            if (i < n - 1) {
                ans = max(ans, R[i + 1] + 1);
            }

            // Join left and right.
            if (i > 0 && i < n - 1) {

                int sum = nums[i - 1] + nums[i + 1];

                if (sum % 2 == 0) {

                    int d = nums[i + 1] - nums[i - 1];

                    if (d % 2 == 0) {
                        d /= 2;

                        int left = 1;
                        int right = 1;

                        // Extend left if difference matches.
                        if (i >= 2 &&
                            nums[i - 1] - nums[i - 2] == d) {
                            left = L[i - 1];
                        }

                        // Extend right if difference matches.
                        if (i + 2 < n &&
                            nums[i + 2] - nums[i + 1] == d) {
                            right = R[i + 1];
                        }

                        ans = max(ans, left + 1 + right);
                    }
                }
            }
        }

        return min(ans, n);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-arithmetic-sequence-after-changing-at-most-one-element/)