# Largest Subarray with 0 Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array **arr[]** containing both positive and negative integers, the task is to find the length of the longest subarray with a sum equals to 0.

 **Note:** A subarray is a contiguous part of an array, formed by selecting one or more consecutive elements while maintaining their original order.

 **Examples:** 

```
Input: arr[] = [15, -2, 2, -8, 1, 7, 10, 23]
Output: 5
Explanation: The longest subarray with sum equals to 0 is [-2, 2, -8, 1, 7].
``` ```
Input: arr[] = [2, 10, 4]
Output: 0
Explanation: There is no subarray with a sum of 0.
``` ```
Input: arr[] = [1, 0, -4, 3, 1, 0]
Output: 5
Explanation: The longest subarray with sum equals to 0 is [0, -4, 3, 1, 0]
```

## Solution

**Language:** C++  
**Runtime:** 0.39 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T10:19:16.397Z  

```cpp
/*
 * Problem: Largest subarray with 0 sum (GFG)
 *
 * Intuition (Prefix Sum + Hash Map):
 * If the cumulative sum up to index `j` equals the cumulative sum up to an
 * earlier index `i` (prefixSum[j] == prefixSum[i]), then the elements strictly
 * between them—arr[i + 1 .. j]—must cancel out and sum to 0:
 *     prefixSum[j] - prefixSum[i] == 0
 *  => sum(arr[i + 1 .. j]) == 0, with length (j - i)
 *
 * Storing seen prefix sums in an unordered_map lets us detect repeating sums
 * in O(1) average time, even when the array contains negative numbers and 0s
 * (where a sliding window would fail).
 *
 * Key details:
 * - Store only the FIRST index (earliest occurrence): unlike counting problems
 *   (e.g., LeetCode 560, which stores frequencies), here we want the LONGEST
 *   subarray. Placing `mp[prefixSum[j]] = j;` inside the `else` branch ensures
 *   later repeats never overwrite the earliest index and shorten `j - i`.
 * - Handle zero prefix directly: if `prefixSum[j] == 0`, the entire prefix
 *   arr[0 .. j] sums to 0, giving length `j + 1` (which is always at least as
 *   large as any `j - mp[0]`).
 *
 * Approach:
 * 1. Build `prefixSum` of size n where `prefixSum[i]` holds the sum of
 *    arr[0 .. i] (`prefixSum[0] = arr[0]`, then accumulate for i = 1 .. n - 1).
 * 2. Initialize `maxLen = 0` and an empty `unordered_map<int, int> mp` mapping
 *    prefix sum -> earliest index seen.
 * 3. Traverse j from 0 to n - 1:
 *    - If `prefixSum[j] == 0`, update `maxLen = max(maxLen, j + 1)`.
 *    - If `prefixSum[j]` is already in `mp`, update
 *      `maxLen = max(maxLen, j - mp[prefixSum[j]])`.
 *    - Else, record its first occurrence: `mp[prefixSum[j]] = j`.
 * 4. Return `maxLen`.
 *
 * Tips:
 * - GFG guarantees n >= 1; if empty arrays were allowed, guard with
 *   `if (n == 0) return 0;` before accessing `arr[0]`.
 * - Use `long long` for `prefixSum` and map keys if large inputs could cause
 *   32-bit signed `int` overflow.
 * - You can also drop the `prefixSum` vector and first pass by maintaining a
 *   single running `sum` variable (overall auxiliary space remains O(N) due
 *   to `mp`), and optionally initialize `mp[0] = -1` to fold the `sum == 0`
 *   case into the map lookup.
 *
 * Complexity:
 * - Time:  O(N) on average, where N is the size of arr (two linear passes with
 *          O(1) average hash map lookups/insertions); O(N^2) theoretical worst
 *          case under heavy hash collisions.
 * - Space: O(N) auxiliary space for the `prefixSum` vector and `unordered_map` `mp`.
 */

class Solution {
  public:
    int maxLength(vector<int>& arr) {
        int n = arr.size();
        int maxLen = 0;
        vector<int> prefixSum(n, 0);
        prefixSum[0] = arr[0];
        for (int i = 1; i < n; i++) {
            prefixSum[i] = prefixSum[i - 1] + arr[i];
        }
        unordered_map<int, int> mp;
        for (int j = 0; j < n; j++) {
            if (prefixSum[j] == 0) {
                maxLen = max(maxLen, j + 1);
            }
            if (mp.find(prefixSum[j]) != mp.end()) {
                maxLen = max(maxLen, j - mp[prefixSum[j]]);
            } else {
                mp[prefixSum[j]] = j;
            }
        }
        return maxLen;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/largest-subarray-with-0-sum/1)