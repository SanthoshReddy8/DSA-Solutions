# Union of 2 Sorted Arrays

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two sorted arrays  **a[]**  and  **b[]**, where each array may contain duplicate elements, the task is to return the elements in the union of the two arrays in sorted order. Union of two arrays can be defined as the set containing distinct elements that are present in either of the arrays.

 **Examples:** 

```
Input: a[] = [1, 2, 3, 4, 5], b[] = [1, 2, 3, 6, 7]
Output: [1, 2, 3, 4, 5, 6, 7]
Explanation: Distinct elements including both the arrays are: 1 2 3 4 5 6 7.
``` ```
Input: a[] = [2, 2, 3, 4, 5], b[] = [1, 1, 2, 3, 4]
Output: [1, 2, 3, 4, 5]
Explanation: Distinct elements including both the arrays are: 1 2 3 4 5.
``` ```
Input: a[] = [1, 1, 1, 1, 1], b[] = [2, 2, 2, 2, 2]
Output: [1, 2]
Explanation: Distinct elements including both the arrays are: 1 2.
```

## Solution

**Language:** C++  
**Runtime:** 0.31 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T09:42:17.185Z  

```cpp
/*
 * Approach 3 (Optimal / Active): Single-Pass Two Pointers (Your Original Solution)
 *
 * Intuition:
 * Deduplicate directly during the merge instead of storing an intermediate
 * merged array. Because we always pick the smaller front element between
 * nums1[i] and nums2[j], any duplicate of a candidate value must already be
 * sitting at temp.back().
 *
 * Approach:
 * 1. Initialize i = 0, j = 0, and output vector temp.
 * 2. While i < m and j < n:
 *    - Pick the smaller of nums1[i] and nums2[j].
 *    - Push it into temp only if temp is empty or temp.back() != that value.
 *    - Advance the corresponding pointer.
 * 3. Drain remaining elements of nums1 and nums2 with the same empty/duplicate
 *    guard, then return temp.
 *
 * Fix applied:
 * - Added `temp.empty() || ` inside the two trailing while loops to avoid
 *   undefined behavior on temp.back() if either input array is empty.
 *
 * Complexity:
 * - Time:  O(M + N), each element in both arrays is visited exactly once.
 * - Space: O(1) auxiliary space (only i and j; O(M + N) for the returned temp
 *          vector in the worst case).
 */
 
class Solution {
  public:
    vector<int> findUnion(vector<int> &nums1, vector<int> &nums2) {
        int m = nums1.size(), n = nums2.size();
        int i = 0, j = 0;
        vector<int> temp;

        while (i < m && j < n) {
            if (nums1[i] <= nums2[j]) {
                if (temp.empty() || temp.back() != nums1[i]) {
                    temp.push_back(nums1[i]);
                }
                i++;
            } else {
                if (temp.empty() || temp.back() != nums2[j]) {
                    temp.push_back(nums2[j]);
                }
                j++;
            }
        }

        while (i < m) {
            if (temp.empty() || temp.back() != nums1[i]) {
                temp.push_back(nums1[i]);
            }
            i++;
        }

        while (j < n) {
            if (temp.empty() || temp.back() != nums2[j]) {
                temp.push_back(nums2[j]);
            }
            j++;
        }

        return temp;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/union-of-two-sorted-arrays-1587115621/1)