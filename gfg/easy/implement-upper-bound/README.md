# Implement Upper Bound

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a sorted array  **arr[]** and a number  **target**, the task is to find the upper bound of the target in this given array.

- The upper bound is the smallest index in the sorted array where the element is greater than the given target.
- If all the elements in the given array are smaller than or equal to the target, the upper bound will be the length of the array.

 **Examples :** 

```
Input: arr[] = [2, 3, 7, 10, 11, 11, 25], target = 9
Output: 3
Explanation: 3 is the smallest index in arr[], at which element (arr[3] = 10) is larger than 9.
``` ```
Input: arr[] = [2, 3, 7, 10, 11, 11, 25], target = 11
Output: 6
Explanation: 6 is the smallest index in arr[], at which element (arr[6] = 25) is larger than 11.

``` ```
Input: arr[] = [2, 3, 7, 10, 11, 11, 25], target = 100
Output: 7
Explanation: As no element in arr[] is greater than 100, return the length of array.
```

## Solution

**Language:** C++  
**Runtime:** 0.19 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T07:06:31.257Z  

```cpp
class Solution {
  public:
    int upperBound(vector<int>& arr, int target) {
        // code here
        int n = arr.size();
        int ans = n;
        int low = 0, high = n-1;
        while(low<=high){
            int mid = low + (high - low)/2;
            if(arr[mid] > target){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/implement-upper-bound/1)