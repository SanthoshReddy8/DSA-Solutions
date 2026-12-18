# Find First and Last Position of Element in Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers `nums` sorted in non-decreasing order, find the starting and ending position of a given `target` value.

If `target` is not found in the array, return `[-1, -1]`.

You must write an algorithm with `O(log n)` runtime complexity.

 

Original
C++
 **Example 1:** 

```
Input: nums = [5,7,7,8,8,10], target = 8
Output: [3,4]

```

 **Example 2:** 

```
Input: nums = [5,7,7,8,8,10], target = 6
Output: [-1,-1]

```

 **Example 3:** 

```
Input: nums = [], target = 0
Output: [-1,-1]

```

 

 **Constraints:** 

- `0 <= nums.length <= 105`
- `-109 <= nums[i] <= 109`
- `nums` is a non-decreasing array.
- `-109 <= target <= 109`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 17.3 MB (beats 89.28%)  
**Submitted:** 2026-12-18T08:48:40.761Z  

```cpp
/*
 * Problem: Find First and Last Position of Element in Sorted Array (LeetCode 34)
 *
 * Intuition:
 * - Since the array is sorted, all occurrences of `target` form a contiguous block.
 * - Instead of scanning linearly once we find `target`, we can use two binary searches:
 *   1. Lower Bound (`findFirst`): first index where `nums[i] >= target`.
 *   2. Upper Bound (`findLast`):  first index where `nums[i] > target`.
 * - If `target` exists in the array:
 *   - `first` points to the start of the block.
 *   - `findLast() - 1` points to the end of the block (the element right before
 *     the first number strictly greater than `target`).
 *
 * Approach:
 * 1. Run `findFirst(nums, target)` to get the lower bound index.
 * 2. Check if `target` is missing: if `first == n` (all elements < target) or
 *    `nums[first] != target`, return `{-1, -1}`.
 * 3. Run `findLast(nums, target) - 1` to get the last occurrence index.
 * 4. Return `{first, last}`.
 *
 * Complexity:
 * - Time:  O(log n) [two standard binary searches]
 * - Space: O(1)     [only a few integer variables used]
 */

class Solution {
public:
    // Lower bound: returns the first index where nums[mid] >= target
    int findFirst(vector<int>& nums, int target){
        int n = nums.size();
        int low = 0, high = n - 1, ans = n;
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(nums[mid] >= target){
                ans = mid;       // Potential answer; keep searching left for an earlier one
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }

    // Upper bound: returns the first index where nums[mid] > target
    int findLast(vector<int>& nums, int target){
        int n = nums.size();
        int low = 0, high = n - 1, ans = n;
        while(low <= high){
            int mid = low + (high - low) / 2;
            if(nums[mid] > target){
                ans = mid;       // Potential answer; keep searching left
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int first = findFirst(nums, target);

        // Target is absent if lower bound went out of bounds or landed on a different value
        if(first == n || nums[first] != target){
            return {-1, -1};
        }

        // Last occurrence is one position before the first element strictly > target
        int last = findLast(nums, target) - 1;
        return {first, last};
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/)