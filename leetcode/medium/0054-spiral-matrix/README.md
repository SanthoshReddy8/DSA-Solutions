# Spiral Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an `m x n` `matrix`, return *all elements of the* `matrix` *in spiral order*.

 

Original
C++
 **Example 1:** 

```
Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [1,2,3,6,9,8,7,4,5]

```

 **Example 2:** 

```
Input: matrix = [[1,2,3,4],[5,6,7,8],[9,10,11,12]]
Output: [1,2,3,4,8,12,11,10,9,5,6,7]

```

 

 **Constraints:** 

- `m == matrix.length`
- `n == matrix[i].length`
- `1 <= m, n <= 10`
- `-100 <= matrix[i][j] <= 100`

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 9.5 MB (beats 18.27%)  
**Submitted:** 2026-12-17T10:12:42.499Z  

```cpp
/*
 * Problem: 54. Spiral Matrix (LeetCode)
 *
 * Intuition:
 * Traverse the matrix layer by layer from the outside in by maintaining four
 * shrinking boundary pointers: `top`, `bottom`, `left`, and `right`. They
 * define the rectangle of unvisited elements remaining.
 *
 * Each iteration peels off the outer perimeter in four clockwise steps,
 * shrinking each boundary right after its edge is finished:
 * 1. Top row    (left -> right), then top++
 * 2. Right col  (top -> bottom), then right--
 * 3. Bottom row (right -> left), then bottom--
 * 4. Left col   (bottom -> top), then left++
 *
 * Because `top` and `right` are updated midway through the loop, the
 * rectangle can collapse before steps 3 and 4 execute (for example, on a
 * single-row or single-column remainder). Checking `top <= bottom` before the
 * bottom-row pass and `left <= right` before the left-column pass explicitly
 * guards against re-traversing an already completed edge.
 *
 * Approach:
 * 1. Store n = matrix.size() (rows), m = matrix[0].size() (cols), and create
 *    an empty result vector ans.
 * 2. Initialize boundaries: top = 0, bottom = n - 1, left = 0, right = m - 1.
 * 3. Loop while top <= bottom && left <= right:
 *    - Traverse top row from left to right and push matrix[top][i]; do top++.
 *    - Traverse right column from top to bottom and push matrix[i][right]; do right--.
 *    - If top <= bottom, traverse bottom row from right to left and push
 *      matrix[bottom][i]; do bottom--.
 *    - If left <= right, traverse left column from bottom to top and push
 *      matrix[i][left]; do left++.
 * 4. Return ans.
 *
 * Tip:
 * - LeetCode 54 guarantees n >= 1 and m >= 1. If empty matrices were allowed,
 *   add `if (matrix.empty() || matrix[0].empty()) return {};` at the start.
 * - Calling `ans.reserve(n * m);` avoids repeated vector reallocations.
 *
 * Complexity:
 * - Time:  O(N * M), where N is the number of rows and M is the number of
 *          columns (every element is visited and pushed exactly once).
 * - Space: O(1) auxiliary space (excluding the returned output vector ans,
 *          which stores all N * M elements).
 */

class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int n = matrix.size(), m = matrix[0].size();
        vector<int> ans;
        int top = 0, left = 0, bottom = n - 1, right = m - 1;
        while (top <= bottom && left <= right) {
            for (int i = left; i <= right; i++) {
                ans.push_back(matrix[top][i]);
            }
            top++;
            for (int i = top; i <= bottom; i++) {
                ans.push_back(matrix[i][right]);
            }
            right--;
            if (top <= bottom) {
                for (int i = right; i >= left; i--) {
                    ans.push_back(matrix[bottom][i]);
                }
                bottom--;
            }
            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    ans.push_back(matrix[i][left]);
                }
                left++;
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/spiral-matrix/)