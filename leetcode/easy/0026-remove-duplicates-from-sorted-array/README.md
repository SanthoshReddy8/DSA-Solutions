# Remove Duplicates from Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `nums` sorted in **non-decreasing order**. Let `k` be the number of distinct elements in `nums`.

Your task is to:

- Modify `nums` **in-place** so that its first `k` elements contain each distinct value exactly once, in sorted order.
- Return `k`.

Only the first `k` elements of `nums` are checked. The remaining elements can have any value, and you do not need to change the length of the array.

 **Custom Judge:** 

The judge will test your solution with the following code:

```
int[] nums = [...]; // Input array
int[] expectedNums = [...]; // The expected answer with correct length

int k = removeDuplicates(nums); // Calls your implementation

assert k == expectedNums.length;
for (int i = 0; i < k; i++) {
    assert nums[i] == expectedNums[i];
}

```

If all assertions pass, then your solution will be **accepted**.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,1,2]
Output: 2, nums = [1,2,_]
Explanation: Your function should return k = 2, with the first two elements of nums being 1 and 2 respectively.
It does not matter what you leave beyond the returned k (hence they are underscores).

```

 **Example 2:** 

```
Input: nums = [0,0,1,1,1,2,2,3,3,4]
Output: 5, nums = [0,1,2,3,4,_,_,_,_,_]
Explanation: Your function should return k = 5, with the first five elements of nums being 0, 1, 2, 3, and 4 respectively.
It does not matter what you leave beyond the returned k (hence they are underscores).

```

 

 **Constraints:** 

- `1 <= nums.length <= 3 * 104`
- `-100 <= nums[i] <= 100`
- `nums` is sorted in **non-decreasing** order.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 12.53%)  
**Memory:** 22.5 MB (beats 74.49%)  
**Submitted:** 2026-12-17T09:14:28.426Z  

```cpp
/*
 * Problem: 26. Remove Duplicates from Sorted Array
 *
 * Intuition:
 * Because the array is already sorted, all duplicate values sit right next to
 * each other. We can use two pointers: one slow pointer (j) marking the end of
 * the unique prefix we've built so far, and one fast pointer (i) scanning ahead
 * for the next distinct value.
 *
 * Approach:
 * 1. Initialize j = 0 (the first element is always unique).
 * 2. Traverse i from 1 to n - 1:
 *    - If nums[i] != nums[j], we found a new unique element.
 *    - Increment j and swap nums[i] into nums[j] to extend the unique prefix.
 * 3. Return j + 1 as the count of unique elements (k).
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), modified completely in-place.
 */

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n = nums.size();
        int j = 0;
        for (int i = j + 1; i < n; i++) {
            if (nums[i] != nums[j]) {
                j++;
                swap(nums[i], nums[j]);
            }
        }
        return j + 1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)