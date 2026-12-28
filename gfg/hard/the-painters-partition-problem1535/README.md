# Painter's Partition Problem

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an array **arr[]** where each element denotes the length of a board, and an integer **k** representing the number of painters available.

- Each painter takes 1 unit of time to paint 1 unit length of a board.
- Each painter can paint only a contiguous sequence of boards (no skipping or splitting allowed).

Find the minimum amount of time required to paint all the boards.

 **Examples:** 

```
Input: arr[] = [5, 10, 30, 20, 15], k = 3
Output: 35
Explanation: The optimal allocation of boards among 3 painters is - 
Painter 1 -> [5, 10] → time = 15
Painter 2 -> [30] → time = 30
Painter 3 -> [20, 15] → time = 35
Job will be done when all painters finish i.e. at time = max(15, 30, 35) = 35
``` ```
Input: arr[] = [10, 20, 30, 40], k = 2
Output: 60
Explanation: A valid optimal partition is - 
Painter 1 -> [10, 20, 30] → time = 60
Painter 2 -> [40] → time = 40
Job will be complete at time = max(60, 40) = 60
``` ```
Input: arr[] = [100, 200, 300, 400], k = 1
Output: 1000
Explanation: There is only one painter, so the painter must paint all boards sequentially. The total time taken will be the sum of all board lengths, i.e., 100 + 200 + 300 + 400 = 1000.
```

## Solution

**Language:** C++  
**Runtime:** 0.46 s  
**Memory:** N/A  
**Submitted:** 2026-12-28T06:32:53.294Z  

```cpp
class Solution {
  public:
    bool canPaint(vector<int>& arr, int k, int maxLen){
        int painters = 1, currentLen = 0;
        for(int num : arr){
            if(currentLen + num <= maxLen){
                currentLen += num;
            }
            else{
                painters++;
                currentLen = num;
                if(painters > k) return false;
            }
        }
        return true;
    }
    int minTime(vector<int>& arr, int k) {
        // code here
        int low = *max_element(arr.begin(), arr.end());
        int high = accumulate(arr.begin(), arr.end(),0);
        while(low <= high){
            int mid = low + (high - low)/2;
            if(canPaint(arr,k,mid)){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/the-painters-partition-problem1535/1)