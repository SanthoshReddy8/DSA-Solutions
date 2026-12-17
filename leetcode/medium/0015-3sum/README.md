# 3Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array nums, return all the triplets `[nums[i], nums[j], nums[k]]` such that `i != j`, `i != k`, and `j != k`, and `nums[i] + nums[j] + nums[k] == 0`.

Notice that the solution set must not contain duplicate triplets.

 

Original
C++
 **Example 1:** 

```
Input: nums = [-1,0,1,2,-1,-4]
Output: [[-1,-1,2],[-1,0,1]]
Explanation: 
nums[0] + nums[1] + nums[2] = (-1) + 0 + 1 = 0.
nums[1] + nums[2] + nums[4] = 0 + 1 + (-1) = 0.
nums[0] + nums[3] + nums[4] = (-1) + 2 + (-1) = 0.
The distinct triplets are [-1,0,1] and [-1,-1,2].
Notice that the order of the output and the order of the triplets does not matter.

```

 **Example 2:** 

```
Input: nums = [0,1,1]
Output: []
Explanation: The only possible triplet does not sum up to 0.

```

 **Example 3:** 

```
Input: nums = [0,0,0]
Output: [[0,0,0]]
Explanation: The only possible triplet sums up to 0.

```

 

 **Constraints:** 

- `3 <= nums.length <= 3000`
- `-105 <= nums[i] <= 105`

## Solution

**Language:** C++  
**Runtime:** 49 ms (beats 56.53%)  
**Memory:** 28.9 MB (beats 76.67%)  
**Submitted:** 2026-12-17T10:17:19.162Z  

```cpp
/*
 * Problem: 15. 3Sum (LeetCode)
 *
 * Intuition (Sorting + Two Pointers):
 * Finding all unique triplets summing to 0 without duplicates is messy on an
 * unsorted array. Sorting nums first unlocks two big advantages:
 * 1. Two-pointer narrowing: Once we fix the first element nums[i], finding
 *    pairs (nums[j], nums[k]) with sum == -nums[i] reduces to a linear
 *    two-pointer scan (sum < 0 -> move j right; sum > 0 -> move k left).
 * 2. Easy duplicate skipping: Identical values sit next to each other, so
 *    skipping repeated values at i and j prevents duplicate triplets without
 *    needing a hash set.
 *
 * Key detail on skipping duplicates only for j:
 * - After recording a valid triplet and advancing j past all duplicates of its
 *   old value, nums[j] is strictly larger (if j < k). Even if nums[k] still
 *   equals its previous value, nums[i] + nums[j] + nums[k] will be > 0, so the
 *   next iteration automatically decrements k. Uniqueness is fully preserved.
 *
 * Approach:
 * 1. Sort nums in non-decreasing order.
 * 2. Fix the first element with loop i from 0 to n - 1:
 *    - If i > 0 && nums[i] == nums[i - 1], continue (skip duplicate first values).
 *    - Initialize two pointers j = i + 1 and k = n - 1.
 *    - While j < k:
 *      - Compute sum = nums[i] + nums[j] + nums[k].
 *      - If sum < 0: increment j to increase the sum.
 *      - Else if sum > 0: decrement k to decrease the sum.
 *      - Else (sum == 0):
 *        - Record {nums[i], nums[j], nums[k]} in ans.
 *        - Move j++ and k--, then advance j while j < k && nums[j] == nums[j - 1].
 * 3. Return ans.
 *
 * Tips:
 * - Small optional speedups: add `if (nums[i] > 0) break;` (since the array is
 *   sorted, three positive values can never sum to 0), `i < n - 2` as the loop
 *   bound, and `while (j < k && nums[k] == nums[k + 1]) k--;` to skip extra
 *   duplicate right-pointer checks.
 * - Under LeetCode 15's bounds (-10^5 <= nums[i] <= 10^5), sum fits safely in
 *   32-bit `int`; use `long long` if larger inputs are possible.
 *
 * Complexity:
 * - Time:  O(N^2), where N is the size of nums (O(N log N) to sort + O(N) outer
 *          loop * O(N) inner two-pointer scan).
 * - Space: O(log N) auxiliary space for std::sort's recursion stack (O(1) extra
 *          working variables), excluding the returned vector ans (which can
 *          store up to O(N^2) triplets in the worst case).
 */

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int j = i + 1, k = n - 1;
            while (j < k) {
                int sum = nums[i] + nums[j] + nums[k];
                if (sum < 0) {
                    j++;
                } else if (sum > 0) {
                    k--;
                } else {
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                    while (j < k && nums[j] == nums[j - 1]) j++;
                }
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/3sum/)