# Rotate Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums`, rotate the array to the right by `k` steps, where `k` is non-negative.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,3,4,5,6,7], k = 3
Output: [5,6,7,1,2,3,4]
Explanation:
rotate 1 steps to the right: [7,1,2,3,4,5,6]
rotate 2 steps to the right: [6,7,1,2,3,4,5]
rotate 3 steps to the right: [5,6,7,1,2,3,4]

```

 **Example 2:** 

```
Input: nums = [-1,-100,3,99], k = 2
Output: [3,99,-1,-100]
Explanation: 
rotate 1 steps to the right: [99,-1,-100,3]
rotate 2 steps to the right: [3,99,-1,-100]

```

 

 **Constraints:** 

- `1 <= nums.length <= 105`
- `-231 <= nums[i] <= 231 - 1`
- `0 <= k <= 105`

 

 **Follow up:** 

- Try to come up with as many solutions as you can. There are at least **three** different ways to solve this problem.
- Could you do it in-place with `O(1)` extra space?

## Solution

**Language:** C++  
**Runtime:** 13 ms (beats 12.92%)  
**Memory:** 262.9 MB (beats 94.00%)  
**Submitted:** 2026-12-17T09:18:17.783Z  

```cpp
/*
 * Problem: 189. Rotate Array
 *
 * Intuition:
 * Rotating the array right by k steps splits it into two parts:
 * - Left part:  first (n - k) elements -> shift right by k positions.
 * - Right part: last k elements        -> wrap around to the front.
 * Since rotating by n restores the original array, we first reduce k = k % n.
 * Saving the last k elements prevents overwriting them during the shift.
 *
 * How the loop bounds for `i` are derived (Example: n = 7, k = 3):
 * Original: [1, 2, 3, 4 | 5, 6, 7]   (indices 0..3 | 4..6)
 * Result:   [5, 6, 7 | 1, 2, 3, 4]   (indices 0..2 | 3..6)
 *
 * 1. Save the last k elements: i from (n - k) to (n - 1) [forward]
 *    - Last index is n - 1. Counting k elements back gives:
 *      start = (n - 1) - k + 1 = n - k  (7 - 3 = 4).
 *    - Move forward (i++) so temp keeps original order: [5, 6, 7].
 *
 * 2. Shift left part right: i from (n - k - 1) down to 0 [backward]
 *    - First index to move is right before the split: n - k - 1  (3).
 *    - Every element shifts right by k -> lands at i + k:
 *      (n - k - 1) lands at n - 1  (6), and 0 lands at k  (3).
 *    - Move backward (i--) so we only write into slots already saved in temp
 *      or already shifted. Moving forward would overwrite nums[3] (4) when
 *      copying nums[0] (1) into index 3 before nums[3] gets moved to index 6.
 *
 * 3. Restore saved elements: i from 0 to (k - 1) [forward]
 *    - The shift freed indices 0..k-1, which match temp's indices 0..k-1.
 *
 * Approach:
 * 1. Compute k = k % n to handle cases where k >= n.
 * 2. Store the last k elements (n - k to n - 1) in temp.
 * 3. Shift the first n - k elements (n - k - 1 down to 0) to index i + k.
 * 4. Copy temp (0 to k - 1) back into the front of nums.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (each element moved at most twice).
 * - Space: O(K) auxiliary space for temp, where K = k % N (worst case O(N)).
 */

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        vector<int> temp;

        // Last k elements: start = n - k, end = n - 1 (total count = k)
        for (int i = n - k; i < n; i++) {
            temp.push_back(nums[i]);
        }

        // First n - k elements: go backward to avoid overwriting unread values
        // Maps index (n - k - 1) -> (n - 1), down to index 0 -> k
        for (int i = n - k - 1; i >= 0; i--) {
            nums[i + k] = nums[i];
        }

        // Fill the k freed front slots [0..k-1] from temp [0..k-1]
        for (int i = 0; i < k; i++) {
            nums[i] = temp[i];
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/rotate-array/)