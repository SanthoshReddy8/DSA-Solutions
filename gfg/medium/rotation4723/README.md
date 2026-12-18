# rotation4723

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 0.1 s  
**Memory:** N/A  
**Submitted:** 2026-12-18T09:41:05.567Z  

```cpp
class Solution {
  public:
    int findKRotation(vector<int> &arr) {
        // Code Here
        int n = arr.size();
        int low = 0, high = n-1, ans = INT_MAX, index = -1;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(arr[low] <= arr[high]){
                if(arr[low] < ans){
                    index = low;
                    ans = arr[low];
                }
                break;
            }
            if(arr[low] <= arr[mid]){
                if(arr[low] < ans){
                    index = low;
                    ans = arr[low];
                }
                low =mid + 1;
            }
            else{
                if(arr[mid] < ans){
                    index = mid;
                    ans = arr[mid];
                }
                high = mid - 1;
            }
        }
        return index;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/rotation4723/1)