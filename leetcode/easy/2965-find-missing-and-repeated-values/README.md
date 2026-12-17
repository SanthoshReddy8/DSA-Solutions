# Find Missing and Repeated Values

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a **0-indexed** 2D integer matrix `grid` of size `n * n` with values in the range `[1, n2]`. Each integer appears **exactly once** except `a` which appears **twice** and `b` which is **missing**. The task is to find the repeating and missing numbers `a` and `b`.

Return *a **0-indexed** integer array* `ans` *of size* `2` *where* `ans[0]` *equals to* `a` *and* `ans[1]` *equals to* `b` *.* 

 

Original
C++
 **Example 1:** 

```
Input: grid = [[1,3],[2,2]]
Output: [2,4]
Explanation: Number 2 is repeated and number 4 is missing so the answer is [2,4].

```

 **Example 2:** 

```
Input: grid = [[9,1,7],[8,9,2],[3,4,6]]
Output: [9,5]
Explanation: Number 9 is repeated and number 5 is missing so the answer is [9,5].

```

 

 **Constraints:** 

- `2 <= n == grid.length == grid[i].length <= 50`
- `1 <= grid[i][j] <= n * n`
- For all `x` that `1 <= x <= n * n` there is exactly one `x` that is not equal to any of the grid members.
- For all `x` that `1 <= x <= n * n` there is exactly one `x` that is equal to exactly two of the grid members.
- For all `x` that `1 <= x <= n * n` except two of them there is exactly one pair of `i, j` that `0 <= i, j <= n - 1` and `grid[i][j] == x`.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 25.5 MB (beats 93.69%)  
**Submitted:** 2026-12-17T10:23:13.942Z  

```cpp
/*
 * Problem: 2965. Find Missing and Repeated Values (LeetCode)
 *
 * Summary:
 * 1. Better (Hash Set + Expected Sum) -> Time: O(N^2) avg | Space: O(N^2)
 * 2. Optimal (Sum & Square Sum Math)  -> Time: O(N^2)     | Space: O(1)    [Active / Your Code]
 */


/*
 * Approach 1 (Better): Hash Set + Expected Sum (Your Commented-Out Solution)
 *
 * Intuition:
 * Scanning the grid while inserting elements into an unordered_set immediately
 * identifies the repeated value `a` (the first value already present in the
 * set). Tracking `actualSum` along the way lets us compute the missing value
 * `b` directly against the expected sum of 1 .. M (where M = n * n):
 *
 *     actualSum = expSum + a - b
 *  => b = expSum - actualSum + a
 *
 * Approach:
 * 1. Compute M = n * n, initialize actualSum = 0, and create unordered_set<int> s.
 * 2. Traverse every cell grid[i][j]:
 *    - Add grid[i][j] to actualSum.
 *    - If grid[i][j] is already in s, record a = grid[i][j].
 *    - Insert grid[i][j] into s.
 * 3. Compute expSum = 1LL * M * (M + 1) / 2.
 * 4. Compute b = expSum - actualSum + a and return {a, b}.
 *
 * Complexity:
 * - Time:  O(N^2) on average, where N is the side length of the N x N grid
 *          (visits all M = N^2 cells with O(1) average hash set operations);
 *          O(N^4) theoretical worst case under heavy hash collisions.
 * - Space: O(N^2) auxiliary space for the unordered_set holding N^2 - 1
 *          distinct elements.
 */
class Solution_Better {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        int a = 0, b;
        long long actualSum = 0;
        int M = n * n;
        unordered_set<int> s;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                actualSum += grid[i][j];
                if (s.find(grid[i][j]) != s.end()) {
                    a = grid[i][j];
                }
                s.insert(grid[i][j]);
            }
        }
        long long expSum = 1LL * M * (M + 1) / 2;
        b = expSum - actualSum + a;
        return {a, b};
    }
};


/*
 * Approach 2 (Optimal / Active): Sum & Square Sum Equations (Your Original Solution)
 *
 * Intuition:
 * With two unknowns—the repeating value `a` and the missing value `b`—we can
 * eliminate extra memory by forming two independent algebraic equations from
 * the sum and sum of squares of 1 .. M (where M = n * n):
 *
 *     diff1 = actualSum   - expSum   = a - b
 *     diff2 = actualSqSum - expSqSum = a^2 - b^2 = (a - b) * (a + b)
 *
 * Because `a` and `b` are distinct, `diff1` is non-zero, so dividing gives:
 *
 *     sumAB = diff2 / diff1 = a + b
 *
 * Adding and subtracting `sumAB` and `diff1` recovers both values:
 *
 *     repeating (a) = (sumAB + diff1) / 2
 *     missing   (b) = (sumAB - diff1) / 2
 *
 * Casting intermediate products with `1LL` forces 64-bit `long long`
 * arithmetic so the squaring and sum-of-squares formula do not overflow 32-bit
 * signed `int`.
 *
 * Approach:
 * 1. Store n = grid.size() and M = n * n; initialize actualSum = 0 and
 *    actualSqSum = 0.
 * 2. Traverse every cell x = grid[i][j]:
 *    - Add x to actualSum and 1LL * x * x to actualSqSum.
 * 3. Compute expected sums for 1 .. M:
 *    - expSum   = 1LL * M * (M + 1) / 2
 *    - expSqSum = 1LL * M * (M + 1) * (2 * M + 1) / 6
 * 4. Compute diff1 = actualSum - expSum, diff2 = actualSqSum - expSqSum, and
 *    sumAB = diff2 / diff1.
 * 5. Compute repeating = (sumAB + diff1) / 2 and missing = (sumAB - diff1) / 2,
 *    then return {repeating, missing}.
 *
 * Complexity:
 * - Time:  O(N^2), where N is the side length of the N x N grid (single pass
 *          over all M = N^2 cells).
 * - Space: O(1) auxiliary space (uses only constant extra variables).
 */
class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        int M = n * n;
        long long actualSum = 0, actualSqSum = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                int x = grid[i][j];
                actualSum += x;
                actualSqSum += 1LL * x * x;
            }
        }
        long long expSum = 1LL * M * (M + 1) / 2;
        long long expSqSum = 1LL * M * (M + 1) * (2 * M + 1) / 6;
        long long diff1 = actualSum - expSum;
        long long diff2 = actualSqSum - expSqSum;
        long long sumAB = diff2 / diff1;
        int repeating = (sumAB + diff1) / 2;
        int missing = (sumAB - diff1) / 2;
        return {repeating, missing};
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-missing-and-repeated-values/)