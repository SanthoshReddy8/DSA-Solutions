# Merge Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given two integer arrays `nums1` and `nums2`, sorted in **non-decreasing order**, and two integers `m` and `n`, representing the number of elements in `nums1` and `nums2` respectively.

 **Merge** `nums1` and `nums2` into a single array sorted in **non-decreasing order**.

The final sorted array should not be returned by the function, but instead be *stored inside the array* `nums1`. To accommodate this, `nums1` has a length of `m + n`, where the first `m` elements denote the elements that should be merged, and the last `n` elements are set to `0` and should be ignored. `nums2` has a length of `n`.

 

Original
C++
 **Example 1:** 

```
Input: nums1 = [1,2,3,0,0,0], m = 3, nums2 = [2,5,6], n = 3
Output: [1,2,2,3,5,6]
Explanation: The arrays we are merging are [1,2,3] and [2,5,6].
The result of the merge is [1,2,2,3,5,6] with the underlined elements coming from nums1.

```

 **Example 2:** 

```
Input: nums1 = [1], m = 1, nums2 = [], n = 0
Output: [1]
Explanation: The arrays we are merging are [1] and [].
The result of the merge is [1].

```

 **Example 3:** 

```
Input: nums1 = [0], m = 0, nums2 = [1], n = 1
Output: [1]
Explanation: The arrays we are merging are [] and [1].
The result of the merge is [1].
Note that because m = 0, there are no elements in nums1. The 0 is only there to ensure the merge result can fit in nums1.

```

 

 **Constraints:** 

- `nums1.length == m + n`
- `nums2.length == n`
- `0 <= m, n <= 200`
- `1 <= m + n <= 200`
- `-109 <= nums1[i], nums2[j] <= 109`

 

 **Follow up:** Can you come up with an algorithm that runs in `O(m + n)` time?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 12.4 MB (beats 43.93%)  
**Submitted:** 2026-12-17T10:21:56.412Z  

```cpp
/*
 * Problem: 88. Merge Sorted Array (LeetCode)
 *
 * Intuition (Three Pointers from the Back):
 * Merging from the front would overwrite unread elements in nums1 unless we
 * shifted elements or allocated an extra array. Because nums1 already has n
 * empty slots reserved at the end, merging from the back places the largest
 * remaining element directly into its final sorted position.
 *
 * Since idx starts at m + n - 1 (n positions ahead of i = m - 1) and decreases
 * by 1 whenever either i or j decreases, idx never overtakes i—so no unread
 * element of nums1 is ever overwritten.
 *
 * After the main loop ends:
 * - If elements remain in nums2 (j >= 0), they are smaller than everything
 *   placed so far and must be copied into the remaining front slots of nums1.
 * - If elements remain in nums1 (i >= 0), they are already sitting in their
 *   final sorted positions, so no extra loop is needed for i.
 *
 * Approach:
 * 1. Initialize write pointer idx = m + n - 1 and read pointers i = m - 1
 *    (end of valid elements in nums1) and j = n - 1 (end of nums2).
 * 2. Loop while i >= 0 && j >= 0:
 *    - If nums1[i] >= nums2[j], write nums1[i] at nums1[idx] and decrement
 *      both i and idx.
 *    - Else, write nums2[j] at nums1[idx] and decrement both j and idx.
 * 3. Loop while j >= 0 to copy any leftover elements from nums2 into nums1[idx],
 *    decrementing j and idx each step.
 *
 * Complexity:
 * - Time:  O(M + N), where M and N are the numbers of initialized elements in
 *          nums1 and nums2 (each element is compared and placed at most once).
 * - Space: O(1), merged completely in-place with constant extra pointer variables.
 */

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int idx = m + n - 1, i = m - 1, j = n - 1;
        while (i >= 0 && j >= 0) {
            if (nums1[i] >= nums2[j]) {
                nums1[idx--] = nums1[i--];
            } else {
                nums1[idx--] = nums2[j--];
            }
        }
        while (j >= 0) {
            nums1[idx--] = nums2[j--];
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/merge-sorted-array/)