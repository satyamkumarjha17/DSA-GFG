# DSAPROB15

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Count Pairs

Given a sorted array of integers and a value $x$, count the number of pairs $(i, j)$ such that $i < j$ and the sum of $arr[i]$ $+$ $arr[j]$ is less than $x$.

### Input Format
- The first line contains an integer $n$, the number of elements in the array.
- The second line contains $n$ integers representing the elements of the sorted array.
- The third line contains the integer $x$.
### Output Format

Output a single integer, the number of pairs whose sum is less than $x$.

### Constraints
- $1 \leq n \leq 10^5$
- $0 \leq arr[i] \leq 10^5$
- $0 \leq x \leq 10^8$
### Sample 1:
Input
Output

```
5
1 2 3 4 5
7
```

```
6
```

### Explanation:

The pairs that have a sum less than 7 are:

- (1, 2), sum = 3
- (1, 3), sum = 4
- (1, 4), sum = 5
- (1, 5), sum = 6
- (2, 3), sum = 5
- (2, 4), sum = 6

Thus, the total number of such pairs is 6.

### Sample 2:
Input
Output

```
6
2 3 4 5 6 8
10
```

```
8
```

### Explanation:

The pairs of elements whose sum is less than 10 are:

- (2, 3), sum = 5
- (2, 4), sum = 6
- (2, 5), sum = 7
- (2, 6), sum = 8
- (3, 4), sum = 7
- (3, 5), sum = 8
- (3, 6), sum = 9
- (4, 5), sum = 9

Thus, the total number of such pairs is 8.

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-15T09:48:53.716Z  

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

[View on CodeChef](https://www.codechef.com/problems/DSAPROB15)