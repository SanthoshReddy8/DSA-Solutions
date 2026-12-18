# Find Minimum in Rotated Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Suppose an array of length `n` sorted in ascending order is **rotated** between `1` and `n` times. For example, the array `nums = [0,1,2,4,5,6,7]` might become:

- `[4,5,6,7,0,1,2]` if it was rotated `4` times.
- `[0,1,2,4,5,6,7]` if it was rotated `7` times.

Notice that **rotating** an array `[a[0], a[1], a[2],..., a[n-1]]` 1 time results in the array `[a[n-1], a[0], a[1], a[2],..., a[n-2]]`.

Given the sorted rotated array `nums` of **unique** elements, return *the minimum element of this array*.

You must write an algorithm that runs in `O(log n) time`.

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,4,5,1,2]
Output: 1
Explanation: The original array was [1,2,3,4,5] rotated 3 times.

```

 **Example 2:** 

```
Input: nums = [4,5,6,7,0,1,2]
Output: 0
Explanation: The original array was [0,1,2,4,5,6,7] and it was rotated 4 times.

```

 **Example 3:** 

```
Input: nums = [11,13,15,17]
Output: 11
Explanation: The original array was [11,13,15,17] and it was rotated 4 times. 

```

 

 **Constraints:** 

- `n == nums.length`
- `1 <= n <= 5000`
- `-5000 <= nums[i] <= 5000`
- All the integers of `nums` are **unique**.
- `nums` is sorted and rotated between `1` and `n` times.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 13.9 MB (beats 97.83%)  
**Submitted:** 2026-12-18T09:25:02.973Z  

```cpp
/*
 * Problem: Find Minimum in Rotated Sorted Array (LeetCode 153)
 *
 * Intuition:
 * - At every step of binary search, at least ONE half (`[low..mid]` or
 *   `[mid..high]`) is guaranteed to be completely sorted.
 * - The smallest element in a sorted half is always its leftmost element:
 *   - If left half `[low..mid]` is sorted, its minimum is `nums[low]`.
 *   - If right half `[mid..high]` is sorted, its minimum is `nums[mid]`.
 * - So we record that sorted half's minimum into `ans`, then completely
 *   discard that sorted half and search the other half for an even smaller value.
 *
 * Approach:
 * 1. Initialize `low = 0`, `high = n - 1`, `ans = INT_MAX`.
 * 2. Compute `mid = low + (high - low) / 2`.
 * 3. If left half `[low..mid]` is sorted (`nums[low] <= nums[mid]`):
 *    - Update `ans = min(ans, nums[low])`.
 *    - Discard left half: `low = mid + 1`.
 * 4. Else right half `[mid..high]` is sorted:
 *    - Update `ans = min(ans, nums[mid])`.
 *    - Discard right half: `high = mid - 1`.
 * 5. Return `ans`.
 *
 * Complexity:
 * - Time:  O(log n) [halves the search space on every iteration]
 * - Space: O(1)     [only a few integer variables used]
 */

class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int low = 0, high = n - 1, ans = INT_MAX;

        while(low <= high){
            int mid = low + (high - low) / 2;

            // Case 1: Left half [low..mid] is sorted
            if(nums[low] <= nums[mid]){
                ans = min(ans, nums[low]); // Smallest in left half is nums[low]
                low = mid + 1;             // Discard left half and search right
            }
            // Case 2: Right half [mid..high] is sorted
            else{
                ans = min(ans, nums[mid]); // Smallest in right half is nums[mid]
                high = mid - 1;            // Discard right half and search left
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/)