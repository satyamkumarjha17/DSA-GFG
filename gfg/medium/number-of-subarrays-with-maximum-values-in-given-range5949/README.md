# Subarrays with Max in Range

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array **arr[]** and two integers **l** and **r**, find the number of subarrays whose maximum element lies in the range [l, r] (inclusive).

 **Examples:** 

```
Input: arr[] = [1, 2, 3, 4, 5], l = 2, r = 5
Output: 14
Explanation: Valid subarrays are: [2], [3], [4], [5], [1, 2], [2, 3], [3, 4], [4, 5], [1, 2, 3], [2, 3, 4], [3, 4, 5], [1, 2, 3, 4], [2, 3, 4, 5], [1, 2, 3, 4, 5].
``` ```
Input: arr[] = [3, 1, 6, 4], l = 3, r = 6
Output: 9
Explanation: Valid subarrays are: [3], [6], [4], [3, 1], [1, 6], [6, 4], [3, 1, 6], [1, 6, 4], [3, 1, 6, 4].
``` ```
Input: arr[] = [1, 2, 3, 4], l = 5, r = 7
Output: 0
Explanation: There is no subarray where the maximum is at least 5 and at most 7.
```

## Solution

**Language:** C++  
**Runtime:** 0.05 s  
**Memory:** N/A  
**Submitted:** 2027-01-02T10:57:53.936Z  

```cpp
class Solution {
public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        long long ans = 0;
        long long cnt1 = 0, cnt2 = 0;

        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] <= r) {
                cnt1++;
            } else {
                cnt1 = 0;
            }

            if (arr[i] < l) {
                cnt2++;
            } else {
                cnt2 = 0;
            }

            ans += cnt1 - cnt2;
        }

        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/number-of-subarrays-with-maximum-values-in-given-range5949/1)