# Majority Element II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array of size `n`, find all elements that appear more than `⌊n / 3⌋` times.

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,2,3]
Output: [3]

```

 **Example 2:** 

```
Input: nums = [1]
Output: [1]

```

 **Example 3:** 

```
Input: nums = [1,2]
Output: [1,2]

```

 

 **Constraints:** 

- `1 <= nums.length <= 5 * 104`
- `-109 <= nums[i] <= 109`

 

 **Follow up:** Could you solve the problem in linear time and in `O(1)` space?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 23.6 MB (beats 77.22%)  
**Submitted:** 2026-12-17T10:16:11.896Z  

```cpp
/*
 * Problem: 229. Majority Element II (LeetCode)
 *
 * Intuition (Extended Boyer-Moore Voting Algorithm):
 * An array of size n can contain at most TWO elements that appear strictly more
 * than floor(n / 3) times (if three did, their combined count would exceed n).
 *
 * Generalizing Boyer-Moore from pairs to triples:
 * - Track two candidates (candidate1, candidate2) and their vote counters
 *   (count1, count2).
 * - Whenever a third distinct element appears while both candidates have active
 *   votes, decrement both counters—effectively canceling out one triple of three
 *   distinct elements.
 * - Because at most floor(n / 3) such triples can be formed across the whole
 *   array, any element occurring strictly more than floor(n / 3) times cannot
 *   be completely canceled out and must survive as one of the two candidates.
 *
 * Two critical details:
 * 1. Check `nums[i] == candidate1` and `nums[i] == candidate2` BEFORE checking
 *    `count1 == 0` or `count2 == 0`. That guarantees the two slots never hold
 *    the same value and accidentally split one element's votes.
 * 2. Run a second verification pass. Unlike Majority Element I (LeetCode 169),
 *    this problem does NOT guarantee a valid majority element exists, so the
 *    surviving candidates must be recounted against n / 3.
 *
 * Note on initialization:
 * - Starting with distinct dummy values (candidate1 = 0, candidate2 = 1) and
 *   both counts at 0 is safe for any 32-bit integer input (even if 0 or 1 are
 *   in the array, no phantom votes exist, and the two slots stay distinct).
 *
 * Approach:
 * 1. Initialize count1 = 0, count2 = 0, candidate1 = 0, candidate2 = 1.
 * 2. First pass (find up to two candidates):
 *    - If nums[i] matches candidate1, increment count1.
 *    - Else if nums[i] matches candidate2, increment count2.
 *    - Else if count1 == 0, set candidate1 = nums[i] and count1 = 1.
 *    - Else if count2 == 0, set candidate2 = nums[i] and count2 = 1.
 *    - Else, decrement both count1 and count2 (cancel one triple).
 * 3. Second pass (verify actual counts):
 *    - Reset count1 = 0 and count2 = 0, then count exact occurrences of
 *      candidate1 and candidate2 (`else if` avoids double-counting).
 * 4. Push each candidate whose verified count is strictly greater than n / 3
 *    into ans and return ans.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (two linear passes).
 * - Space: O(1) auxiliary space (uses constant extra variables; ans holds at
 *          most 2 elements).
 */

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();

        int count1 = 0, count2 = 0;
        int candidate1 = 0, candidate2 = 1;
        for (int i = 0; i < n; i++) {
            if (nums[i] == candidate1) {
                count1++;
            } else if (nums[i] == candidate2) {
                count2++;
            } else if (count1 == 0) {
                candidate1 = nums[i];
                count1 = 1;
            } else if (count2 == 0) {
                candidate2 = nums[i];
                count2 = 1;
            } else {
                count1--;
                count2--;
            }
        }

        count1 = 0;
        count2 = 0;
        for (int i = 0; i < n; i++) {
            if (nums[i] == candidate1) count1++;
            else if (nums[i] == candidate2) count2++;
        }

        vector<int> ans;
        if (count1 > n / 3) ans.push_back(candidate1);
        if (count2 > n / 3) ans.push_back(candidate2);

        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/majority-element-ii/)