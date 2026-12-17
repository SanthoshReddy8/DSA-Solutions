# Subarray Sum Equals K

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array of integers `nums` and an integer `k`, return *the total number of subarrays whose sum equals to* `k`.

A subarray is a contiguous **non-empty** sequence of elements within an array.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,1,1], k = 2
Output: 2

```

 **Example 2:** 

```
Input: nums = [1,2,3], k = 3
Output: 2

```

 

 **Constraints:** 

- `1 <= nums.length <= 2 * 104`
- `-1000 <= nums[i] <= 1000`
- `-107 <= k <= 107`

## Solution

**Language:** C++  
**Runtime:** 41 ms (beats 80.29%)  
**Memory:** 46.8 MB (beats 29.61%)  
**Submitted:** 2026-12-17T10:13:29.410Z  

```cpp
/*
 * Problem: 560. Subarray Sum Equals K (LeetCode)
 *
 * Intuition:
 * Any contiguous subarray sum nums[l..j] can be written as the difference of
 * two prefix sums:
 *     prefixSum[j] - prefixSum[l - 1] == k
 *  => prefixSum[l - 1] == prefixSum[j] - k
 *
 * As we scan left to right, an unordered_map records how many times each
 * prefix sum has appeared BEFORE index j. That lets us count every valid
 * subarray ending at j in O(1) average time—even when nums contains zeros or
 * negative numbers (where a sliding window would fail).
 *
 * Key details:
 * - Store frequencies (not indices): unlike "Longest Subarray with Sum K"
 *   (which saved only the earliest index to maximize length), here every prior
 *   occurrence of `prefixSum[j] - k` produces a distinct valid subarray.
 * - Update `mp[prefixSum[j]]++` AFTER checking `val = prefixSum[j] - k`: this
 *   is critical when k == 0 so the current index does not count an empty
 *   subarray with itself.
 *
 * Approach:
 * 1. Compute prefixSum where prefixSum[i] holds the sum of nums[0..i]
 *    (initialize prefixSum[0] = nums[0], then accumulate for i = 1..n-1).
 * 2. Initialize unordered_map<int, int> mp (prefix sum -> frequency) and
 *    count = 0.
 * 3. Traverse j from 0 to n - 1:
 *    - If prefixSum[j] == k, subarray [0..j] sums to k, so increment count.
 *    - Compute val = prefixSum[j] - k; if val exists in mp, add mp[val] to
 *      count.
 *    - Increment mp[prefixSum[j]] to record the current prefix sum for later
 *      indices.
 * 4. Return count.
 *
 * Tips:
 * - LeetCode 560 guarantees n >= 1 and sums stay within 32-bit signed int;
 *   if empty arrays were allowed, guard with `if (n == 0) return 0;`.
 * - You can also replace the prefixSum vector with a single running `sum`
 *   variable (removes the first pass and extra vector, though mp remains O(N))
 *   and initialize `mp[0] = 1` to fold the `prefixSum[j] == k` check into the
 *   map lookup.
 *
 * Complexity:
 * - Time:  O(N) on average, where N is the size of nums (two linear passes with
 *          O(1) average hash map lookups/updates); O(N^2) theoretical worst
 *          case under heavy hash collisions.
 * - Space: O(N) auxiliary space for the prefixSum array and unordered_map mp.
 */

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int count = 0;
        vector<int> prefixSum(n, 0);
        prefixSum[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefixSum[i] = prefixSum[i - 1] + nums[i];
        }

        unordered_map<int, int> mp;
        for (int j = 0; j < n; j++) {
            if (prefixSum[j] == k) count++;

            int val = prefixSum[j] - k;
            if (mp.find(val) != mp.end()) {
                count += mp[val];
            }
            mp[prefixSum[j]]++;
        }
        return count;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subarray-sum-equals-k/)