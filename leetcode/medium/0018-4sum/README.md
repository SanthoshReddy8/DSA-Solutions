# 4Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array `nums` of `n` integers, return *an array of all the **unique** quadruplets* `[nums[a], nums[b], nums[c], nums[d]]` such that:

- `0 <= a, b, c, d < n`
- `a`, `b`, `c`, and `d` are **distinct**.
- `nums[a] + nums[b] + nums[c] + nums[d] == target`

You may return the answer in **any order**.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,0,-1,0,-2,2], target = 0
Output: [[-2,-1,1,2],[-2,0,0,2],[-1,0,0,1]]

```

 **Example 2:** 

```
Input: nums = [2,2,2,2,2], target = 8
Output: [[2,2,2,2]]

```

 

 **Constraints:** 

- `1 <= nums.length <= 200`
- `-109 <= nums[i] <= 109`
- `-109 <= target <= 109`

## Solution

**Language:** C++  
**Runtime:** 21 ms (beats 68.30%)  
**Memory:** 17.4 MB (beats 51.43%)  
**Submitted:** 2026-12-17T10:17:57.999Z  

```cpp
/*
 * Problem: 18. 4Sum (LeetCode)
 *
 * Intuition (Sorting + Two Pointers):
 * This directly extends 3Sum (LeetCode 15) by one extra loop. Sorting nums
 * first gives us two big advantages:
 * 1. Two-pointer reduction: Once we fix the first two elements (nums[i] and
 *    nums[j]), finding pairs (nums[k], nums[l]) whose sum reaches the rest of
 *    target reduces to a linear two-pointer scan (sum < target -> move k right;
 *    sum > target -> move l left).
 * 2. Duplicate skipping without a hash set: Identical values sit adjacent to
 *    each other, so we can skip repeated values at i, j, and k to guarantee
 *    every recorded quadruplet is unique.
 *
 * Key details:
 * - Preventing integer overflow: LeetCode 18 allows values in [-10^9, 10^9], so
 *   adding four ints can reach +/- 4 * 10^9 and overflow 32-bit signed `int`.
 *   Casting operands to `long long` before addition forces 64-bit arithmetic.
 * - Handling duplicates at j correctly: Using `j++; while (j < n && nums[j] ==
 *   nums[j - 1]) j++;` at the bottom of the loop only skips duplicates of the j
 *   value just processed (it never skips `j == i + 1` when `nums[i + 1] ==
 *   nums[i]`, so cases like [2, 2, 2, 2] with target = 8 still work).
 * - Skipping duplicates only for k: After recording a match and advancing k past
 *   all duplicates of its old value (while k < l), nums[k] is strictly larger.
 *   Even if nums[l] equals its previous value, the new sum will be > target, so
 *   the next iteration decrements l automatically—preserving uniqueness.
 *
 * Approach:
 * 1. Store n = nums.size(), initialize ans, and sort nums in ascending order.
 * 2. Fix the first element with i from 0 to n - 1:
 *    - If i > 0 && nums[i - 1] == nums[i], continue (skip duplicate first values).
 *    - Fix the second element with j starting at i + 1 (loop while j < n):
 *      - Initialize two pointers k = j + 1 and l = n - 1.
 *      - While k < l:
 *        - Compute sum in `long long` from nums[i], nums[j], nums[k], nums[l].
 *        - If sum < target: increment k to increase the sum.
 *        - Else if sum > target: decrement l to decrease the sum.
 *        - Else (sum == target):
 *          - Record {nums[i], nums[j], nums[k], nums[l]} in ans.
 *          - Move k++ and l--, then advance k while k < l && nums[k] == nums[k - 1].
 *      - Advance j++ and skip duplicate second values while j < n && nums[j] == nums[j - 1].
 * 3. Return ans.
 *
 * Tips:
 * - Optional pruning/speedups: bound the loops with `i < n - 3` and `j < n - 2`,
 *   skip duplicate right pointers (`while (k < l && nums[l] == nums[l + 1]) l--;`),
 *   and early-break/continue when the smallest possible 4-sum exceeds target
 *   or the largest possible 4-sum is less than target.
 *
 * Complexity:
 * - Time:  O(N^3), where N is the size of nums (O(N log N) to sort + O(N^2)
 *          outer loop pairs * O(N) inner two-pointer scan).
 * - Space: O(log N) auxiliary space for std::sort's recursion stack (O(1) extra
 *          working variables), excluding the returned vector ans (which can
 *          store up to O(N^3) unique quadruplets in the worst case).
 */

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i - 1] == nums[i]) continue;
            for (int j = i + 1; j < n;) {
                int k = j + 1, l = n - 1;
                while (k < l) {
                    long long sum = (long long)nums[i] + (long long)nums[j] +
                                    (long long)nums[k] + (long long)nums[l];
                    if (sum < target) {
                        k++;
                    } else if (sum > target) {
                        l--;
                    } else {
                        ans.push_back({nums[i], nums[j], nums[k], nums[l]});
                        k++;
                        l--;
                        while (k < l && nums[k] == nums[k - 1]) k++;
                    }
                }
                j++;
                while (j < n && nums[j] == nums[j - 1]) j++;
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/4sum/)