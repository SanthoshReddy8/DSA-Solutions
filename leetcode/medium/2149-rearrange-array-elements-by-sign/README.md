# Rearrange Array Elements by Sign

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given a **0-indexed** integer array `nums` of **even** length consisting of an **equal** number of positive and negative integers.

You should return the array of nums such that the array follows the given conditions:

- Every **consecutive pair** of integers have **opposite signs**.
- For all integers with the same sign, the **order** in which they were present in `nums` is **preserved**.
- The rearranged array begins with a positive integer.

Return *the modified array after rearranging the elements to satisfy the aforementioned conditions*.

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,1,-2,-5,2,-4]
Output: [3,-2,1,-5,2,-4]
Explanation:
The positive integers in nums are [3,1,2]. The negative integers are [-2,-5,-4].
The only possible way to rearrange them such that they satisfy all conditions is [3,-2,1,-5,2,-4].
Other ways such as [1,-2,2,-5,3,-4], [3,1,2,-2,-5,-4], [-2,3,-5,1,-4,2] are incorrect because they do not satisfy one or more conditions.  

```

 **Example 2:** 

```
Input: nums = [-1,1]
Output: [1,-1]
Explanation:
1 is the only positive integer and -1 the only negative integer in nums.
So nums is rearranged to [1,-1].

```

 

 **Constraints:** 

- `2 <= nums.length <= 2 * 105`
- `nums.length` is **even** 
- `1 <= |nums[i]| <= 105`
- `nums` consists of **equal** number of positive and negative integers.

 

It is not required to do the modifications in-place.

## Solution

**Language:** C++  
**Runtime:** 6 ms (beats 80.16%)  
**Memory:** 128.4 MB (beats 38.94%)  
**Submitted:** 2026-12-17T10:04:41.564Z  

```cpp
/*
 * Approach 2 (Better): Separate Positive & Negative Arrays
 *
 * Intuition:
 * Split the elements into two separate vectors—pos for positive numbers and
 * neg for negative numbers—so each keeps its original relative order. Then
 * interleave them back into even (2 * i) and odd (2 * i + 1) positions.
 *
 * Approach:
 * 1. Create vectors pos and neg (reserving n / 2 capacity for each).
 * 2. First pass: append each num > 0 to pos and each num < 0 to neg.
 * 3. Second pass: for i from 0 to n / 2 - 1, assign nums[2 * i] = pos[i] and
 *    nums[2 * i + 1] = neg[i].
 * 4. Return nums.
 *
 * Note:
 * - Unlike Approach 3, this version extends naturally to the follow-up variant
 *   where counts of positives and negatives are unequal (alternate up to
 *   min(pos.size(), neg.size()), then append any leftovers).
 *
 * Complexity:
 * - Time:  O(N), two passes over the data (N to split + N / 2 to merge back).
 * - Space: O(N) auxiliary space for the pos and neg vectors (N / 2 each).
 */
class Solution_Better {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> pos, neg;
        pos.reserve(n / 2);
        neg.reserve(n / 2);

        for (int num : nums) {
            if (num > 0) {
                pos.push_back(num);
            } else {
                neg.push_back(num);
            }
        }

        for (int i = 0; i < n / 2; i++) {
            nums[2 * i] = pos[i];
            nums[2 * i + 1] = neg[i];
        }
        return nums;
    }
};


/*
 * Approach 3 (Optimal / Active): Single-Pass Two-Index Placement (Your Original Solution)
 *
 * Intuition:
 * Because positives and negatives appear in equal numbers and the output must
 * start with a positive integer, every element's final slot is known upfront:
 * - Positive integers fill even indices: 0, 2, 4, ...
 * - Negative integers fill odd indices:  1, 3, 5, ...
 * Tracking the next open slot for each sign (posIndex and negIndex) lets us
 * place every element directly into its exact position in one pass while
 * preserving relative order—no intermediate pos/neg vectors needed.
 *
 * Approach:
 * 1. Allocate output vector ans of size n initialized to 0.
 * 2. Initialize posIndex = 0 and negIndex = 1.
 * 3. Traverse i from 0 to n - 1:
 *    - If nums[i] > 0: write ans[posIndex] = nums[i] and advance posIndex += 2.
 *    - Else (nums[i] < 0): write ans[negIndex] = nums[i] and advance negIndex += 2.
 * 4. Return ans.
 *
 * Complexity:
 * - Time:  O(N), where N is the size of nums (single linear pass).
 * - Space: O(N) for the returned output vector ans (O(1) extra working space;
 *          does not mutate input).
 */
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 0);
        int posIndex = 0, negIndex = 1;
        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) {
                ans[posIndex] = nums[i];
                posIndex += 2;
            } else {
                ans[negIndex] = nums[i];
                negIndex += 2;
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/rearrange-array-elements-by-sign/)