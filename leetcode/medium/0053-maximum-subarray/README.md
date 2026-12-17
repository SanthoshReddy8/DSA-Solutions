# Maximum Subarray

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums`, find the subarray with the largest sum, and return *its sum*.

 

Original
C++
 **Example 1:** 

```
Input: nums = [-2,1,-3,4,-1,2,1,-5,4]
Output: 6
Explanation: The subarray [4,-1,2,1] has the largest sum 6.

```

 **Example 2:** 

```
Input: nums = [1]
Output: 1
Explanation: The subarray [1] has the largest sum 1.

```

 **Example 3:** 

```
Input: nums = [5,4,-1,7,8]
Output: 23
Explanation: The subarray [5,4,-1,7,8] has the largest sum 23.

```

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `-104 <= nums[i] <= 104`

 

 **Follow up:** If you have figured out the `O(n)` solution, try coding another solution using the **divide and conquer** approach, which is more subtle.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 71.8 MB (beats 22.16%)  
**Submitted:** 2026-12-17T10:00:44.657Z  

```cpp
/*
 * Problem: 53. Maximum Subarray (LeetCode)
 *
 * Summary:
 * 1. Brute Force (3 Nested Loops)    -> Time: O(N^3) | Space: O(1)  (TLE on large inputs)
 * 2. Better (2 Loops + Running Sum)  -> Time: O(N^2) | Space: O(1)  (TLE on large inputs)
 * 3. Optimal (Kadane's Algorithm)    -> Time: O(N)   | Space: O(1)  [Active / Your Code]
 */


/*
 * Approach 1 (Brute Force): Check Every Subarray with Three Loops
 *
 * Intuition:
 * Enumerate every contiguous subarray [i .. j], recompute its sum from scratch
 * using a third loop over k from i to j, and keep track of the largest sum seen.
 * Initializing maxSum to nums[0] guarantees negative-only arrays work cleanly.
 *
 * Approach:
 * 1. Initialize maxSum = nums[0].
 * 2. Loop start index i from 0 to n - 1.
 * 3. Loop end index j from i to n - 1:
 *    - Reset sum = 0.
 *    - Loop k from i to j and add nums[k] into sum.
 *    - Update maxSum = max(maxSum, sum).
 * 4. Return maxSum.
 *
 * Complexity:
 * - Time:  O(N^3), three nested loops over subarrays and their elements.
 * - Space: O(1), uses only constant extra integer variables.
 */
class Solution_Brute {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int maxSum = nums[0];

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                int sum = 0;
                for (int k = i; k <= j; k++) {
                    sum += nums[k];
                }
                maxSum = max(maxSum, sum);
            }
        }
        return maxSum;
    }
};


/*
 * Approach 2 (Better): Running Sum with Two Loops
 *
 * Intuition:
 * In the brute-force solution, advancing j from j - 1 to j re-adds all elements
 * of nums[i .. j - 1] from scratch. Instead, maintain a running sum for each
 * starting index i and add nums[j] directly in O(1), cutting out the third loop.
 *
 * Approach:
 * 1. Initialize maxSum = nums[0].
 * 2. Loop start index i from 0 to n - 1:
 *    - Reset sum = 0.
 *    - Loop end index j from i to n - 1:
 *      - Add nums[j] to sum.
 *      - Update maxSum = max(maxSum, sum).
 * 3. Return maxSum.
 *
 * Note:
 * - A Divide & Conquer approach also solves this in O(N log N) time and
 *   O(log N) recursion stack space (the follow-up hint on LeetCode 53).
 *
 * Complexity:
 * - Time:  O(N^2), checks every pair (i, j) with O(1) work per step.
 * - Space: O(1), uses only constant extra integer variables.
 */
class Solution_Better {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int maxSum = nums[0];

        for (int i = 0; i < n; i++) {
            int sum = 0;
            for (int j = i; j < n; j++) {
                sum += nums[j];
                maxSum = max(maxSum, sum);
            }
        }
        return maxSum;
    }
};


/*
 * Approach 3 (Optimal / Active): Kadane's Algorithm (Your Original Solution)
 *
 * Intuition:
 * At each index i, the best contiguous subarray ending at i has only two
 * choices:
 * - Extend the best subarray ending at i - 1 (currentSum + nums[i]).
 * - Start a brand-new subarray at i (nums[i]).
 * If the running sum (currentSum) drops below 0, carrying it forward only
 * hurts the next element, so resetting to nums[i] is strictly better.
 * Initializing both currentSum and maxSum to nums[0] guarantees the logic
 * works properly even when every number in the array is negative (or n == 1).
 *
 * Approach:
 * 1. Initialize currentSum = nums[0] and maxSum = nums[0].
 * 2. Traverse i from 1 to n - 1:
 *    - Update currentSum = max(nums[i], currentSum + nums[i]).
 *    - Update maxSum = max(maxSum, currentSum) to record the global best.
 * 3. Return maxSum.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), uses only constant extra integer variables.
 */
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int currentSum = nums[0], maxSum = nums[0];
        for (int i = 1; i < n; i++) {
            currentSum = max(nums[i], currentSum + nums[i]);
            maxSum = max(maxSum, currentSum);
        }
        return maxSum;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-subarray/)