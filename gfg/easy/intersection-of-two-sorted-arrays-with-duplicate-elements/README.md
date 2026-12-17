# Intersection of Two Sorted Arrays

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two  **sorted**  arrays  **a[]**  and  **b[]**, where each array may contain duplicate elements, return the elements in the **intersection**  of the two arrays in  **sorted** order.

 **Note:** Intersection of two arrays can be defined as the set containing distinct common elements that are present in both of the arrays.

 **Examples:** 

```
Input: a[] = [1, 1, 2, 2, 2, 4], b[] = [2, 2, 4, 4]
Output: [2, 4]
Explanation: Distinct common elements in both the arrays are: 2 and 4.
``` ```
Input: a[] = [1, 2], b[] = [3, 4]
Output: []
Explanation: No common elements.
``` ```
Input: a[] = [1, 2, 3], b[] = [1, 2, 3]
Output: [1, 2, 3]
Explanation: All elements are common.
```

## Solution

**Language:** C++  
**Runtime:** 0.13 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:48:53.540Z  

```cpp
class Solution {
  public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        // code here
        int m = a.size(), n = b.size();
        int i=0, j = 0;
        vector<int>ans;
        while(i<m && j<n){
            if(a[i] < b[j]){
                i++;
            }
            else if(b[j] < a[i]){
                j++;
            }
            else{
                if(ans.empty() || ans.back() != a[i]){
                    ans.push_back(a[i]);
                }
                i++;
                j++;
            }
        }
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/intersection-of-two-sorted-arrays-with-duplicate-elements/1)