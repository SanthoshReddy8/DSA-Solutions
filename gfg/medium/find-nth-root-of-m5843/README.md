# Nth Root of M

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given 2 numbers n and m, the task is to find n√m (nth root of m). If the root is not integer then return -1.

 **Examples :** 

```
Input: n = 3, m = 8
Output: 2
Explanation: 23 = 8

``` ```
Input: n = 3, m = 9
Output: -1
Explanation: 3rd root of 9 is not integer.
``` ```
Input: n = 4, m = 16
Output: 2
Explanation: 24 = 16
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T03:07:36.179Z  

```cpp
class Solution {
  public:
    int f(int mid, int n, int m){
        int ans = 1;
        for(int i=0;i<n;i++){
            ans *= mid;
            if(ans > m) return 2;
        }
        if(ans == m) return 1;
        return 0;
    }
    int nthRoot(int n, int m) {
        // Code here
        if(m == 0) return 0;
        int low = 1, high = m;
        while(low <= high){
            long long mid = low + (high - low)/2;
            if(f(mid,n,m) == 1){
                return mid;
            }
            else if(f(mid,n,m) == 0){
                low = mid + 1;
            }
            else{
                high= mid - 1;
            }
        }
        return -1;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/find-nth-root-of-m5843/1)