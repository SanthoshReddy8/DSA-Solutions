# Next Permutation

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

A **permutation** of an array of integers is an arrangement of its members into a sequence or linear order.

- For example, for `arr = [1, 2, 3]`, the following are all the permutations of `arr`: `[1, 2, 3], [1, 3, 2], [2, 1, 3], [2, 3, 1], [3, 1, 2], [3, 2, 1]`.

The **next permutation** of an array of integers is the next lexicographically greater permutation of its integer. More formally, if all the permutations of the array are sorted in one container according to their lexicographical order, then the **next permutation** of that array is the permutation that follows it in the sorted container. If such arrangement is not possible, the array must be rearranged as the lowest possible order (i.e., sorted in ascending order).

Examples:

- The next permutation of `arr = [1, 2, 3]` is `[1, 3, 2]`.
- The next permutation of `arr = [2, 3, 1]` is `[3, 1, 2]`.
- The next permutation of `arr = [3, 2, 1]` is `[1, 2, 3]` because `[3, 2, 1]` does not have a lexicographical larger rearrangement.

Given an array of integers `nums`, *find the next permutation of* `nums`.

The replacement must be **in place** and use only constant extra memory.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,3]
Output: [1,3,2]

```

 **Example 2:** 

```
Input: nums = [3,2,1]
Output: [1,2,3]

```

 **Example 3:** 

```
Input: nums = [1,1,5]
Output: [1,5,1]

```

 

 **Constraints:** 

- `1 <= nums.length <= 100`
- `0 <= nums[i] <= 100`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 15.7 MB (beats 39.99%)  
**Submitted:** 2026-12-17T10:06:21.695Z  

```cpp
/*
 * Problem: 31. Next Permutation (LeetCode)
 *
 * Intuition:
 * To get the very next permutation in lexicographical (dictionary) order, we
 * want to make the array just slightly larger—meaning we change it as far to
 * the right as possible while keeping the suffix after that change as small as
 * possible.
 *
 * Think of scanning from the right:
 * - As long as elements are non-increasing (e.g., [..., 2, 5, 4, 3]), that
 *   suffix is already at its largest possible arrangement—no rearrangement of
 *   just those elements can make it bigger.
 * - The first dip going right-to-left (nums[pivot] < nums[pivot + 1], here `2`)
 *   is the rightmost position we can increase.
 * - If no dip exists (the entire array is descending), it's the last
 *   permutation, so reversing it wraps around to the smallest (sorted) one.
 * - Otherwise, to make the smallest possible jump at pivot, swap nums[pivot]
 *   with the smallest element in the suffix strictly greater than it (because
 *   the suffix is non-increasing, the first match scanning from the right is
 *   guaranteed to be that element—and using strict > handles duplicates while
 *   keeping the suffix in non-increasing order).
 * - Finally, since the suffix after pivot is still non-increasing (maximum
 *   order), reversing it turns it non-decreasing (minimum order), giving the
 *   exact next permutation.
 *
 * Approach:
 * 1. Initialize pivot = -1. Scan i from n - 2 down to 0 and record the first
 *    index where nums[i] < nums[i + 1], then break.
 * 2. If pivot == -1 (array is completely non-increasing), reverse the entire
 *    array and return.
 * 3. Scan i from n - 1 down to pivot + 1; at the first index where
 *    nums[i] > nums[pivot], swap(nums[i], nums[pivot]) and break.
 * 4. Reverse the suffix nums[pivot + 1 .. n - 1] in-place using two pointers
 *    i and j moving inward.
 *
 * Tip:
 * - C++ STL also has `next_permutation(nums.begin(), nums.end());` which
 *   implements this exact same O(N) / O(1) algorithm under the hood.
 * - In step 4, `while (i < j)` is slightly cleaner than `i <= j` (skips the
 *   no-op self-swap on the middle element), though both behave identically.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (at most three linear scans:
 *          finding the pivot, finding the successor, and reversing the suffix).
 * - Space: O(1), modifies the array completely in-place with constant extra
 *          variables.
 */

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int pivot = -1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                pivot = i;
                break;
            }
        }
        if (pivot == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }
        for (int i = n - 1; i > pivot; i--) {
            if (nums[i] > nums[pivot]) {
                swap(nums[i], nums[pivot]);
                break;
            }
        }
        int i = pivot + 1, j = n - 1;
        while (i <= j) {
            swap(nums[i++], nums[j--]);
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/next-permutation/)