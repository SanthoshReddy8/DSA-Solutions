# Search in Rotated Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

There is an integer array `nums` sorted in ascending order (with **distinct** values).

Prior to being passed to your function, `nums` is **possibly left rotated** at an unknown index `k` (`1 <= k < nums.length`) such that the resulting array is `[nums[k], nums[k+1],..., nums[n-1], nums[0], nums[1],..., nums[k-1]]` (**0-indexed**). For example, `[0,1,2,4,5,6,7]` might be left rotated by `3` indices and become `[4,5,6,7,0,1,2]`.

Given the array `nums` **after** the possible rotation and an integer `target`, return *the index of* `target` *if it is in* `nums` *, or* `-1` *if it is not in* `nums`.

You must write an algorithm with `O(log n)` runtime complexity.

 

Original
C++
 **Example 1:** 

```
Input: nums = [4,5,6,7,0,1,2], target = 0
Output: 4

```

 **Example 2:** 

```
Input: nums = [4,5,6,7,0,1,2], target = 3
Output: -1

```

 **Example 3:** 

```
Input: nums = [1], target = 0
Output: -1

```

 

 **Constraints:** 

- `1 <= nums.length <= 5000`
- `-104 <= nums[i] <= 104`
- All values of `nums` are **unique**.
- `nums` is an ascending array that is possibly rotated.
- `-104 <= target <= 104`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 15 MB (beats 76.72%)  
**Submitted:** 2026-12-18T09:02:47.821Z  

```cpp
/*
 * Problem: Search in Rotated Sorted Array (LeetCode 33)
 *
 * Intuition:
 * - Even though the array is rotated at some pivot, at every step of binary search,
 *   AT LEAST ONE half (`[low..mid]` or `[mid..high]`) is guaranteed to be completely sorted.
 * - We can identify which half is sorted by comparing `nums[low]` with `nums[mid]`.
 * - Once we know the sorted half, we can reliably check if `target` lies inside
 *   that sorted range. If it does, we discard the other half; if not, we search
 *   the other half.
 *
 * Approach:
 * 1. Initialize `low = 0`, `high = n - 1`.
 * 2. Compute `mid = low + (high - low) / 2`. If `nums[mid] == target`, return `mid`.
 * 3. Check if the left half is sorted (`nums[low] <= nums[mid]`):
 *    - If `target` is within `[nums[low], nums[mid])`, search left (`high = mid - 1`).
 *    - Otherwise, search right (`low = mid + 1`).
 * 4. Else, the right half must be sorted (`[mid..high]`):
 *    - If `target` is within `(nums[mid], nums[high]]`, search right (`low = mid + 1`).
 *    - Otherwise, search left (`high = mid - 1`).
 * 5. If the loop ends without finding `target`, return `-1`.
 *
 * Complexity:
 * - Time:  O(log n) [halves the search space on every iteration]
 * - Space: O(1)     [only a few integer variables used]
 */

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0, high = n - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;
            if(nums[mid] == target){
                return mid;
            }

            // Case 1: Left half [low..mid] is sorted
            if(nums[low] <= nums[mid]){
                // Target lies inside the sorted left half
                if(nums[low] <= target && target < nums[mid]){
                    high = mid - 1;
                }
                else{
                    low = mid + 1;
                }
            }
            // Case 2: Right half [mid..high] is sorted
            else{
                // Target lies inside the sorted right half
                if(nums[mid] < target && target <= nums[high]){
                    low = mid + 1;
                }
                else{
                    high = mid - 1;
                }
            }
        }
        return -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/search-in-rotated-sorted-array/)