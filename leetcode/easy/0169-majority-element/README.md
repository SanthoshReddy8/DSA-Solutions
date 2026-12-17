# Majority Element

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an array `nums` of size `n`, return *the majority element*.

The majority element is the element that appears more than `⌊n / 2⌋` times. You may assume that the majority element always exists in the array.

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,2,3]
Output: 3

```

 **Example 2:** 

```
Input: nums = [2,2,1,1,1,2,2]
Output: 2

```

 

 **Constraints:** 

- `n == nums.length`
- `1 <= n <= 5 * 104`
- `-109 <= nums[i] <= 109`
- The input is generated such that a majority element will exist in the array.

 

 **Follow-up:** Could you solve the problem in linear time and in `O(1)` space?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 42.1 MB (beats 36.94%)  
**Submitted:** 2026-12-17T09:59:30.193Z  

```cpp
/*
 * Problem: 169. Majority Element (LeetCode)
 *
 * Summary:
 * 1. Brute Force (Nested Loops)       -> Time: O(N^2)   | Space: O(1)
 * 2. Better (Hash Map Frequency)      -> Time: O(N) avg | Space: O(N)
 * 3. Optimal (Boyer-Moore Voting)     -> Time: O(N)     | Space: O(1)  [Active / Your Code]
 */


/*
 * Approach 1 (Brute Force): Count Frequency of Every Element with Nested Loops
 *
 * Intuition:
 * A majority element appears strictly more than n / 2 times. Pick each element
 * in turn, count how many times it occurs across the entire array, and return
 * it immediately as soon as its count exceeds n / 2.
 *
 * Approach:
 * 1. Loop i from 0 to n - 1:
 *    - Initialize cnt = 0.
 *    - Scan j from 0 to n - 1; increment cnt whenever nums[j] == nums[i].
 *    - If cnt > n / 2, return nums[i].
 * 2. Return -1 if no majority element exists.
 *
 * Complexity:
 * - Time:  O(N^2) in the worst case (nested loops counting occurrences).
 * - Space: O(1), uses only constant extra integer variables.
 */
class Solution_Brute {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            int cnt = 0;
            for (int j = 0; j < n; j++) {
                if (nums[j] == nums[i]) {
                    cnt++;
                }
            }
            if (cnt > n / 2) {
                return nums[i];
            }
        }
        return -1;
    }
};


/*
 * Approach 2 (Better): Frequency Map (unordered_map)
 *
 * Intuition:
 * Eliminate the repeated inner scan by storing each element's frequency in an
 * unordered_map as we iterate once through the array. Checking the count right
 * after incrementing lets us return early the moment any value crosses n / 2.
 *
 * Approach:
 * 1. Store n = nums.size() and create unordered_map<int, int> mp.
 * 2. For each num in nums:
 *    - Increment mp[num].
 *    - If mp[num] > n / 2, return num immediately.
 * 3. Return -1 if no majority element exists.
 *
 * Complexity:
 * - Time:  O(N) on average (single pass with O(1) average hash map updates);
 *          O(N^2) worst case under heavy hash collisions.
 * - Space: O(N) auxiliary space for the hash map (up to N / 2 + 1 unique keys
 *          when a majority element exists).
 */
class Solution_Better {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for (int num : nums) {
            mp[num]++;
            if (mp[num] > n / 2) {
                return num;
            }
        }
        return -1;
    }
};


/*
 * Approach 3 (Optimal / Active): Boyer-Moore Voting Algorithm (Your Original Solution)
 *
 * Intuition:
 * Think of the array as a voting process where every occurrence of the majority
 * element cancels out one occurrence of any other element. Because the majority
 * element appears strictly more than n / 2 times, it can never be completely
 * canceled out—it will always be the last candidate standing when the scan ends.
 *
 * Approach:
 * 1. Initialize candidate = 0 and vote counter cnt = 0.
 * 2. Traverse each element nums[i] from 0 to n - 1:
 *    - If cnt == 0, all previous elements canceled out evenly, so adopt
 *      candidate = nums[i].
 *    - If nums[i] == candidate, increment cnt (support vote).
 *    - Else, decrement cnt (cancel out one vote against candidate).
 * 3. Return candidate.
 *
 * Note:
 * - LeetCode 169 guarantees a majority element always exists, so no second
 *   pass is needed. If a variant does not guarantee one, add a quick pass to
 *   verify candidate appears more than n / 2 times before returning it.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(1), uses only constant extra integer variables.
 */
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int candidate = 0, cnt = 0;
        for (int i = 0; i < n; i++) {
            if (cnt == 0) {
                candidate = nums[i];
            }
            if (candidate == nums[i]) {
                cnt++;
            } else {
                cnt--;
            }
        }
        return candidate;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/majority-element/)