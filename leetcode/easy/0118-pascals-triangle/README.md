# Pascal's Triangle

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer `numRows`.

Return the first `numRows` of **Pascal's triangle**.

In **Pascal's triangle**, each number is the sum of the two numbers directly above it and the first and last number on each row must be equal to 1, as shown below:

 

Original
C++
 **Example 1:** 

```
Input: numRows = 5
Output: [[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]

```

 **Example 2:** 

```
Input: numRows = 1
Output: [[1]]

```

 

 **Constraints:** 

- `1 <= numRows <= 30`

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 36.90%)  
**Memory:** 9.6 MB (beats 78.15%)  
**Submitted:** 2026-12-17T10:14:29.194Z  

```cpp
/*
 * Problem: 118. Pascal's Triangle (LeetCode)
 *
 * Intuition:
 * Each 1-indexed row `r` of Pascal's Triangle consists of the binomial
 * coefficients C(r - 1, c) for column c = 0 .. r - 1. Computing factorials
 * from scratch for every cell is slow and overflows quickly, so we generate
 * each row left-to-right from its previous value using the recurrence:
 *
 *     C(r - 1, c) = C(r - 1, c - 1) * (r - c) / c
 *
 * Key details:
 * - Always multiply BEFORE dividing: `ans * (row - col) / col`. Because
 *   every term is a valid binomial coefficient, the product is guaranteed to
 *   divide evenly by `col` with zero remainder (whereas integer-dividing
 *   `(row - col) / col` first would truncate and break the result).
 * - Keeping `ans` as `long long` prevents intermediate overflow during the
 *   multiplication step before pushing the element into the `int` vector.
 *
 * Example (row = 4):
 * - col = 0: 1
 * - col = 1: 1 * (4 - 1) / 1 = 3
 * - col = 2: 3 * (4 - 2) / 2 = 3
 * - col = 3: 3 * (4 - 3) / 3 = 1   -> [1, 3, 3, 1]
 *
 * Approach:
 * 1. Helper `generateRows(row)`:
 *    - Initialize `long long ans = 1` and push the leading `1` into `ansRow`.
 *    - Loop `col` from 1 to `row - 1`:
 *      - Update `ans = ans * (row - col) / col` and append `ans` to `ansRow`.
 *    - Return `ansRow`.
 * 2. Main `generate(numRows)`:
 *    - Initialize an empty 2D vector `ans`.
 *    - Loop `i` from 1 to `numRows` and push `generateRows(i)` into `ans`.
 *    - Return `ans`.
 *
 * Complexity:
 * - Time:  O(N^2), where N = numRows (row i takes O(i) work, so total work is
 *          1 + 2 + ... + N = N * (N + 1) / 2).
 * - Space: O(1) auxiliary space (excluding the returned triangle `ans`, which
 *          stores N * (N + 1) / 2 = O(N^2) elements).
 */

class Solution {
public:
    vector<int> generateRows(int row) {
        long long ans = 1;
        vector<int> ansRow;
        ansRow.push_back(1);
        for (int col = 1; col < row; col++) {
            ans = ans * (row - col) / col;
            ansRow.push_back(ans);
        }
        return ansRow;
    }

    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for (int i = 1; i <= numRows; i++) {
            ans.push_back(generateRows(i));
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/pascals-triangle/)