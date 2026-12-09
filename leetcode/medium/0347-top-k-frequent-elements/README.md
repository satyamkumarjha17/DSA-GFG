# Top K Frequent Elements

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` and an integer `k`, return  *the*  `k`  *most frequent elements*. You may return the answer in  **any order**.

 

Original
C++
 **Example 1:** 

 **Input:**  nums = [1,1,1,2,2,3], k = 2

 **Output:**  [1,2]

 **Example 2:** 

 **Input:**  nums = [1], k = 1

 **Output:**  [1]

 **Example 3:** 

 **Input:**  nums = [1,2,1,2,1,2,3,1,3,2], k = 2

 **Output:**  [1,2]

 

 **Constraints:** 

- 1 <= nums.length <= 105
- -104 <= nums[i] <= 104
- k is in the range [1, the number of unique elements in the array].
- It is guaranteed that the answer is unique.

 

 **Follow up:**  Your algorithm's time complexity must be better than `O(n log n)`, where n is the array's size.

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 29.95%)  
**Memory:** 18.4 MB (beats 30.24%)  
**Submitted:** 2026-12-09T16:54:29.224Z  

```cpp
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> arr = nums;
        sort(arr.begin(), arr.end());

        vector<pair<int, int>> freq;

        for (int i = 0; i < arr.size();) {
            int count = 0;
            int num = arr[i];

            while (i < arr.size() && arr[i] == num) {
                count++;
                i++;
            }

            freq.push_back({count, num});
        }

        sort(freq.begin(), freq.end(), greater<pair<int, int>>());

        vector<int> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(freq[i].second);
        }

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/top-k-frequent-elements/)