# Sum of Subarray Ranges

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array **arr[]**, find the sum of the ranges of all possible non-empty subarrays.

The range of a subarray is defined as the difference between its maximum and minimum elements (i.e., maximum - minimum).

 **Note:** The sum of all subarray ranges is guaranteed to fit in a 32-bit signed integer.

 **Examples:** 

```
Input: arr[] = [1, 2, 3]
Output: 4
Explanation: All possible non-empty subarrays and their corresponding ranges are:
[1] -> 1 - 1 = 0
[2] -> 2 - 2 = 0
[3] -> 3 - 3 = 0
[1, 2] -> 2 - 1 = 1
[2, 3] -> 3 - 2 = 1
[1, 2, 3] -> 3 - 1 = 2 Therefore, the sum of all subarray ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.
``` ```
Input: arr[] = [-32, 0, -2, 72]
Output: 318
Explanation: All possible non-empty subarrays and their corresponding ranges are:
[-32] -> -32 - (-32) = 0
[0] -> 0 - 0 = 0 [-2] -> -2 - (-2) = 0 [72] -> 72 - 72 = 0 [-32, 0] -> 0 - (-32) = 32 [0, -2] -> 0 - (-2) = 2 [-2, 72] -> 72 - (-2) = 74 [-32, 0, -2] -> 0 - (-32) = 32 [0, -2, 72] -> 72 - (-2) = 74 [-32, 0, -2, 72] -> 72 - (-32) = 104 Therefore, the sum of all subarray ranges is 0 + 0 + 0 + 0 + 32 + 2 + 74 + 32 + 74 + 104 = 318.
```

## Solution

**Language:** C++  
**Runtime:** 0.2 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T12:50:05.853Z  

```cpp
class Solution {
public:
    int subarrayRanges(vector<int>& arr) {
        int n = arr.size();
        long long maxSum = 0, minSum = 0;

        vector<int> st;

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || arr[st.back()] < arr[i])) {
                int mid = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();
                int right = i;

                maxSum += 1LL * arr[mid] * (mid - left) * (right - mid);
            }
            st.push_back(i);
        }

        st.clear();

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || arr[st.back()] > arr[i])) {
                int mid = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();
                int right = i;

                minSum += 1LL * arr[mid] * (mid - left) * (right - mid);
            }
            st.push_back(i);
        }

        return (int)(maxSum - minSum);
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/sum-of-subarray-ranges--102202/1)