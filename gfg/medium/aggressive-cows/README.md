# Aggressive Cows

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array **arr[]**, which denotes the positions of stalls. All the positions are distinct. There are **k** aggressive cows.

Assign the cows to the stalls such that the **minimum** distance between any two cows is **maximized.** 

 **Examples:** 

```
Input: arr[] = [1, 2, 4, 8, 9], k = 3
Output: 3
Explanation: The first cow can be placed at arr[0], the second at arr[2], and the third at arr[3]. The minimum distance between any two cows is 3 (between arr[0] and arr[2]), which is the maximum possible among all valid arrangements.
``` ```
Input: arr[] = [10, 1, 2, 7, 5], k = 3
Output: 4
Explanation: The first cow can be placed at arr[0], the second at arr[1], and the third at arr[4]. In this arrangement, the minimum distance between any two cows is 4 (between arr[1] and arr[4]), which is the maximum possible among all valid arrangements.
```

## Solution

**Language:** C++  
**Runtime:** 0.52 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T08:38:00.802Z  

```cpp
class Solution {
  public:
    bool canWePlace(vector<int> &arr, int dist, int cows){
        int cntCows = 1, last = arr[0];
        for(int i=1; i<arr.size(); i++){
            if(arr[i] - last >= dist){
                cntCows++;
                last = arr[i];
            }
            if(cntCows >= cows) return true;
        }
        return false;
    }
    int aggressiveCows(vector<int> &arr, int k) {
        // code here
        sort(arr.begin(), arr.end());
        int n = arr.size();
        int low = 0, high = arr[n-1] - arr[0];
        while(low <= high){
            int mid = low + (high - low)/2;
            if(canWePlace(arr, mid, k) == true){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return high;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/aggressive-cows/1)