# Maximum Product Subarray

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums`, find a subarray that has the largest product, and return *the product*.

The test cases are generated so that the answer will fit in a **32-bit** integer.

 **Note** that the product of an array with a single element is the value of that element.

 

 **​​​​​​​Example 1:** 

```
Input:
Original
C++
 nums = [2,3,-2,4]
Output: 6
Explanation: [2,3] has the largest product 6.

```

 **Example 2:** 

```
Input: nums = [-2,0,-1]
Output: 0
Explanation: The result cannot be 2, because [-2,-1] is not a subarray.

```

 

 **Constraints:** 

- `1 <= nums.length <= 2 * 104`
- `-10 <= nums[i] <= 10`
- The product of any subarray of `nums` is **guaranteed** to fit in a **32-bit** integer.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 24.61%)  
**Memory:** 17.6 MB (beats 86.34%)  
**Submitted:** 2026-12-17T10:25:48.950Z  

```cpp
/*
 * Problem: 152. Maximum Product Subarray (LeetCode)
 *
 * Intuition (Prefix & Suffix Product):
 * Unlike maximum subarray sum, negatives can flip a very small product into
 * the largest one (negative * negative = positive), so Kadane's single
 * running sum doesn't apply directly. Instead, observe the structure of any
 * optimal non-zero subarray by counting its negatives:
 * - All positive or even number of negatives: the product of the whole
 *   (zero-free) segment is positive and therefore maximum.
 * - Odd number of negatives: to make the product positive, we must drop either
 *   the elements up to and including the first negative (leaving a suffix) or
 *   the elements from and including the last negative onward (leaving a prefix).
 *
 * That guarantees the maximum product subarray is always either a prefix
 * (scanning left-to-right) or a suffix (scanning right-to-left) of some
 * zero-free segment.
 *
 * Zeros act as hard walls that split the array into independent segments.
 * Resetting `prefix` or `suffix` to `1` BEFORE multiplying (rather than after)
 * ensures that when a `0` is encountered:
 * - `prefix` / `suffix` actually becomes `0`, allowing `maxi` to record `0`
 *   (important for cases like `[-2, 0, -1]`).
 * - The very next iteration resets the running product back to `1` to start a
 *   fresh segment.
 *
 * Approach:
 * 1. Store n = nums.size() and initialize maxi = INT_MIN, prefix = 1,
 *    suffix = 1.
 * 2. Traverse i from 0 to n - 1:
 *    - If prefix == 0, reset prefix = 1.
 *    - If suffix == 0, reset suffix = 1.
 *    - Multiply prefix by nums[i] (left-to-right) and suffix by nums[n - i - 1]
 *      (right-to-left).
 *    - Update maxi = max(maxi, max(prefix, suffix)).
 * 3. Return maxi.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass computing
 *          both prefix and suffix products simultaneously).
 * - Space: O(1), uses only constant extra integer variables.
 */

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n = nums.size();
        int maxi = INT_MIN;
        int prefix = 1, suffix = 1;
        for (int i = 0; i < n; i++) {
            if (prefix == 0) prefix = 1;
            if (suffix == 0) suffix = 1;
            prefix = prefix * nums[i];
            suffix = suffix * nums[n - i - 1];
            maxi = max(maxi, max(prefix, suffix));
        }
        return maxi;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/maximum-product-subarray/)