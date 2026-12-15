# PREP59

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:48:58.177Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

long long countPairsLessThanX(vector<int>& arr, int x) {
    // Write your code here
    int left = 0;
    int right = arr.size() - 1;
    
    long long count = 0;
    
    while(left<right){
        long long sum = (long long)arr[left] + arr[right];
        
        if(sum < x){
            count = count + (right - left);
            left++;
        }
        else{
            right--;
        }
    }
    return count;
}

int main() {
    int n, x;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> x;
    cout << countPairsLessThanX(arr, x) << endl;
    return 0;
}
```

---

[View on CodeChef](https://www.codechef.com/problems/PREP59)