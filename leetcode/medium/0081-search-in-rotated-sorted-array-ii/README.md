# Search in Rotated Sorted Array II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

There is an integer array `nums` sorted in non-decreasing order (not necessarily with **distinct** values).

Before being passed to your function, `nums` is **rotated** at an unknown pivot index `k` (`0 <= k < nums.length`) such that the resulting array is `[nums[k], nums[k+1],..., nums[n-1], nums[0], nums[1],..., nums[k-1]]` (**0-indexed**). For example, `[0,1,2,4,4,4,5,6,6,7]` might be rotated at pivot index `5` and become `[4,5,6,6,7,0,1,2,4,4]`.

Given the array `nums` **after** the rotation and an integer `target`, return `true` *if* `target` *is in* `nums` *, or* `false` *if it is not in* `nums` *.* 

You must decrease the overall operation steps as much as possible.

 

Original
C++
 **Example 1:** 

```
Input: nums = [2,5,6,0,0,1,2], target = 0
Output: true

```

 **Example 2:** 

```
Input: nums = [2,5,6,0,0,1,2], target = 3
Output: false

```

 

 **Constraints:** 

- `1 <= nums.length <= 5000`
- `-104 <= nums[i] <= 104`
- `nums` is guaranteed to be rotated at some pivot.
- `-104 <= target <= 104`

 

 **Follow up:** This problem is similar to Search in Rotated Sorted Array, but `nums` may contain **duplicates**. Would this affect the runtime complexity? How and why?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 17.9 MB (beats 75.96%)  
**Submitted:** 2026-12-18T09:13:56.472Z  

```cpp
/*
 * Problem: Search in Rotated Sorted Array II (LeetCode 81)
 *
 * Intuition:
 * - Same core idea as "Search in Rotated Sorted Array I": at every step, at
 *   least one half ([low..mid] or [mid..high]) is sorted.
 * - The ONLY complication is DUPLICATES: when `nums[low] == nums[mid] == nums[high]`,
 *   we cannot tell which half is sorted (e.g., [3, 1, 3, 3, 3] vs [3, 3, 3, 1, 3]).
 * - Since we already checked that `nums[mid] != target`, neither `nums[low]` nor
 *   `nums[high]` can be the target either. So we safely shrink both ends inward
 *   by 1 (`low++`, `high--`) and continue until the ambiguity is gone.
 *
 * Approach:
 * 1. Initialize `low = 0`, `high = n - 1`.
 * 2. Compute `mid = low + (high - low) / 2`. If `nums[mid] == target`, return true.
 * 3. Handle the duplicate ambiguity:
 *    - If `nums[low] == nums[mid] && nums[mid] == nums[high]`, do `low++`, `high--`,
 *      and `continue`.
 * 4. Otherwise, at least one half is definitely sorted:
 *    - If left half `[low..mid]` is sorted (`nums[low] <= nums[mid]`):
 *      - If `target` is in `[nums[low], nums[mid])`, search left (`high = mid - 1`).
 *      - Else search right (`low = mid + 1`).
 *    - Else right half `[mid..high]` is sorted:
 *      - If `target` is in `(nums[mid], nums[high]]`, search right (`low = mid + 1`).
 *      - Else search left (`high = mid - 1`).
 * 5. If loop ends, return false.
 *
 * Complexity:
 * - Time:  O(log n) average case; O(n) worst case (when almost all elements
 *          are duplicates and we shrink by 1 on each step).
 * - Space: O(1)     [only a few integer variables used]
 */

class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0, high = n - 1;

        while(low <= high){
            int mid = low + (high - low) / 2;
            if(nums[mid] == target){
                return true;
            }

            // Ambiguous case due to duplicates: safely trim both ends
            if(nums[low] == nums[mid] && nums[mid] == nums[high]){
                low++;
                high--;
                continue;
            }

            // Case 1: Left half [low..mid] is sorted
            if(nums[low] <= nums[mid]){
                if(nums[low] <= target && target < nums[mid]){
                    high = mid - 1;
                }
                else{
                    low = mid + 1;
                }
            }
            // Case 2: Right half [mid..high] is sorted
            else{
                if(nums[mid] < target && target <= nums[high]){
                    low = mid + 1;
                }
                else{
                    high = mid - 1;
                }
            }
        }
        return false;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/)