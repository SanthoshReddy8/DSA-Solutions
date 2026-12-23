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
**Memory:** 15.1 MB (beats 76.35%)  
**Submitted:** 2026-12-23T00:45:28.210Z  

```cpp
/*
INTUITION: Binary Search in a Rotated Sorted Array

In normal binary search, we directly compare nums[mid] with target
because the entire array is sorted.

But in a rotated sorted array, this approach may fail.

Example: [4,5,6,7,0,1,2], target = 0
          0 1 2 3 4 5 6  (indices)

mid = 3 -> nums[mid] = 7
Although 0 < 7, the target lies on the RIGHT, not the LEFT.

KEY OBSERVATION:
Since the array was originally sorted and then rotated,
there can be at most one point where the order breaks.

Therefore, at least ONE HALF will always be sorted.
(Assuming all elements are distinct.)

Our strategy:
1. Identify which half is sorted.
2. Check whether the target falls within that sorted half's range.
3. If yes, search that half. Otherwise, search the other half.

CASE 1: LEFT HALF IS SORTED
Condition: nums[low] <= nums[mid]

Example: [4,5,6,7,0,1,2]
          ------- -----
           Sorted

- If nums[low] <= target < nums[mid]:
    Target is within the sorted range -> high = mid - 1.
- Otherwise:
    Target must be on the other side if present -> low = mid + 1.

CASE 2: RIGHT HALF IS SORTED
Condition: nums[low] > nums[mid]

Example: [6,7,0,1,2,4,5]
                -------
                 Sorted

- If nums[mid] < target <= nums[high]:
    Target is within the sorted range -> low = mid + 1.
- Otherwise:
    Search the left half -> high = mid - 1.

WHY <= IN nums[low] <= nums[mid]?
When low == mid, the left half contains only one element,
and a single element is always sorted.
Example: [3,1], target = 1.

WHY EXCLUDE mid FROM THE TARGET RANGE?
Because we already checked nums[mid] == target.

DRY RUN 1: nums = [4,5,6,7,0,1,2], target = 0

low = 0, high = 6, mid = 3 (7)
Left half sorted [4,5,6,7]
0 is outside [4,7) -> low = 4

low = 4, high = 6, mid = 5 (1)
Left half sorted [0,1]
0 is inside [0,1) -> high = 4

low = 4, high = 4, mid = 4 (0)
Target found -> return 4

DRY RUN 2: nums = [6,7,0,1,2,4,5], target = 4

low = 0, high = 6, mid = 3 (1)
Right half sorted [1,2,4,5]
4 is inside (1,5] -> low = 4

low = 4, high = 6, mid = 5 (4)
Target found -> return 5

EDGE CASES:
[1,2,3,4,5], target = 3 -> 2  (not rotated)
[3,1],       target = 1 -> 1  (two elements)
[1],         target = 1 -> 0  (single element)
[4,5,1,2,3], target = 6 -> -1 (not present)

REMEMBER:
1. Find the sorted half.
2. Check whether target belongs to its range.
3. Yes -> Keep the sorted half.
4. No  -> Keep the other half.

No need to explicitly find the rotation point (pivot).

Time Complexity: O(log N)
Space Complexity: O(1)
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
            if(nums[low] <= nums[mid]){
                if(nums[low] <= target && target < nums[mid]){
                    high = mid - 1;
                }
                else{
                    low = mid + 1;
                }
            }
            else{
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