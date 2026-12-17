# Longest Consecutive Sequence

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an unsorted array of integers `nums`, return *the length of the longest consecutive elements sequence.* 

You must write an algorithm that runs in `O(n)` time.

 

Original
C++
 **Example 1:** 

```
Input: nums = [100,4,200,1,3,2]
Output: 4
Explanation: The longest consecutive elements sequence is [1, 2, 3, 4]. Therefore its length is 4.

```

 **Example 2:** 

```
Input: nums = [0,3,7,2,5,8,4,6,0,1]
Output: 9

```

 **Example 3:** 

```
Input: nums = [1,0,1,2]
Output: 3

```

 

 **Constraints:** 

- `0 <= nums.length <= 105`
- `-109 <= nums[i] <= 109`

## Solution

**Language:** C++  
**Runtime:** 93 ms (beats 56.21%)  
**Memory:** 88.8 MB (beats 73.08%)  
**Submitted:** 2026-12-17T10:09:23.965Z  

```cpp
/*
 * Problem: 128. Longest Consecutive Sequence (LeetCode)
 *
 * Intuition:
 * Sorting would make finding consecutive runs easy, but costs O(N log N).
 * Using an unordered_set gives us O(1) average lookups and automatically
 * removes duplicates, letting us measure consecutive streaks in linear time.
 *
 * The key insight that avoids redundant work is: only start counting from the
 * BEGINNING of a sequence.
 * - A number `it` is the start of a consecutive sequence if and only if
 *   `it - 1` is NOT in the set.
 * - If `it - 1` exists in the set, `it` belongs to a streak that starts
 *   earlier, so we skip it.
 * - Iterating over the deduplicated set `st` (instead of the original array
 *   `nums`) is equally important: it guarantees a repeated starting value is
 *   never expanded more than once.
 *
 * Because each element belongs to exactly one maximal streak, the inner while
 * loop visits every element in `st` at most once across the entire run.
 *
 * Approach:
 * 1. Handle the edge case: if n == 0, return 0.
 * 2. Insert all elements of nums into unordered_set<int> st (deduplicates input).
 * 3. Initialize longest = 1 (since n >= 1, every element forms a streak of 1).
 * 4. For each unique value `it` in st:
 *    - If `it - 1` is not in st (`it` is a sequence start):
 *      - Start cnt = 1 and x = it.
 *      - While `x + 1` exists in st, increment x and cnt.
 *      - Update longest = max(longest, cnt).
 * 5. Return longest.
 *
 * Tip:
 * - Under LeetCode 128's constraints (-10^9 <= nums[i] <= 10^9), `it - 1` and
 *   `x + 1` cannot overflow 32-bit `int`. For arbitrary 32-bit inputs that may
 *   include INT_MIN or INT_MAX, guard against overflow or store `long long` values.
 *
 * Complexity:
 * - Time:  O(N) on average, where N is the size of nums (each element is
 *          inserted once and visited at most twice—once in the outer loop and
 *          once in the inner while loop); O(N^2) theoretical worst case due to
 *          hash collisions.
 * - Space: O(N) auxiliary space for the unordered_set holding up to N unique values.
 */

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;
        unordered_set<int> st;
        int longest = 1;
        for (int i = 0; i < n; i++) {
            st.insert(nums[i]);
        }
        for (auto it : st) {
            if (st.find(it - 1) == st.end()) {
                int cnt = 1;
                int x = it;
                while (st.find(x + 1) != st.end()) {
                    x = x + 1;
                    cnt = cnt + 1;
                }
                longest = max(longest, cnt);
            }
        }
        return longest;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-consecutive-sequence/)