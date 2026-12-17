# Rotate Image

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an `n x n` 2D `matrix` representing an image, rotate the image by **90** degrees (clockwise).

You have to rotate the image **in-place**, which means you have to modify the input 2D matrix directly. **DO NOT** allocate another 2D matrix and do the rotation.

 

Original
C++
 **Example 1:** 

```
Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [[7,4,1],[8,5,2],[9,6,3]]

```

 **Example 2:** 

```
Input: matrix = [[5,1,9,11],[2,4,8,10],[13,3,6,7],[15,14,12,16]]
Output: [[15,13,2,5],[14,3,4,1],[12,6,8,9],[16,7,10,11]]

```

 

 **Constraints:** 

- `n == matrix.length == matrix[i].length`
- `1 <= n <= 20`
- `-1000 <= matrix[i][j] <= 1000`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10 MB (beats 92.77%)  
**Submitted:** 2026-12-17T10:11:58.056Z  

```cpp
/*
 * Problem: 48. Rotate Image (LeetCode)
 *
 * Intuition:
 * Rotating an N x N matrix 90 degrees clockwise moves every element from
 * (row, col) to (col, N - 1 - row). Doing that directly in-place requires
 * tricky 4-way cycle swaps, so we can decompose the transformation into two
 * simple, intuitive in-place steps:
 *
 * 1. Transpose (reflect across the main diagonal):
 *    (row, col) -> (col, row)
 *    Rows become columns. Starting the inner loop at j = i + 1 is critical
 *    because it visits only the upper triangle—visiting the whole matrix would
 *    swap every pair twice and leave the matrix unchanged.
 *
 * 2. Reverse each row (reflect horizontally):
 *    (col, row) -> (col, N - 1 - row)
 *    Flipping each row puts every element into its final 90-degree clockwise
 *    position.
 *
 * Example (3x3):
 *   Original        Transpose       Reverse Rows
 *   1 2 3           1 4 7           7 4 1
 *   4 5 6    -->    2 5 8    -->    8 5 2
 *   7 8 9           3 6 9           9 6 3
 *
 * Approach:
 * 1. Store n = matrix.size().
 * 2. Loop i from 0 to n - 1 and j from i + 1 to n - 1:
 *    - swap(matrix[i][j], matrix[j][i]) to transpose in-place.
 * 3. Loop i from 0 to n - 1:
 *    - reverse(matrix[i].begin(), matrix[i].end()) to reverse each row.
 *
 * Note:
 * - For a 90-degree counter-clockwise rotation, swap the steps' effect:
 *   either transpose and reverse each column, or reverse each row first and
 *   then transpose.
 *
 * Complexity:
 * - Time:  O(N^2), where N is the side length of the N x N matrix
 *          (N * (N - 1) / 2 swaps to transpose + N * (N / 2) swaps to reverse).
 * - Space: O(1), rotated completely in-place with constant extra variables.
 */

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }
        for (int i = 0; i < n; i++) {
            reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/rotate-image/)