/*
 * Problem: 73. Set Matrix Zeroes (LeetCode)
 *
 * Intuition:
 * Modifying the matrix in-place the moment we spot a 0 causes a chain reaction:
 * newly written 0s get mistaken for original 0s, eventually wiping out the
 * entire matrix.
 *
 * Separating the work into two phases prevents that completely:
 * - First pass (record):  Identify which rows and columns originally contain
 *   at least one 0 using two marker arrays (`row` and `col`).
 * - Second pass (update): Set any cell (i, j) to 0 if either its row or its
 *   column was marked.
 *
 * Because we record booleans externally instead of writing sentinel values
 * into the matrix, this approach works safely for any integer values
 * (including negative numbers).
 *
 * Approach:
 * 1. Store dimensions n = matrix.size() (rows) and m = matrix[0].size() (cols).
 * 2. Initialize marker vectors `row(n, 0)` and `col(m, 0)`.
 * 3. First pass: traverse every cell (i, j); whenever matrix[i][j] == 0, mark
 *    row[i] = 1 and col[j] = 1.
 * 4. Second pass: traverse every cell (i, j); if row[i] == 1 or col[j] == 1,
 *    set matrix[i][j] = 0.
 *
 * Tip:
 * - To optimize space down to O(1), you can reuse the matrix's own first row
 *   and first column as the markers (plus one extra variable `col0` to avoid
 *   collision at cell matrix[0][0]).
 *
 * Complexity:
 * - Time:  O(N * M), where N is the number of rows and M is the number of
 *          columns (two full traversals of the matrix).
 * - Space: O(N + M) auxiliary space for the `row` and `col` marker vectors.
 */

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<int> row(n, 0);
        vector<int> col(m, 0);
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (matrix[i][j] == 0) {
                    row[i] = 1;
                    col[j] = 1;
                }
            }
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (row[i] == 1 || col[j] == 1) {
                    matrix[i][j] = 0;
                }
            }
        }
    }
};