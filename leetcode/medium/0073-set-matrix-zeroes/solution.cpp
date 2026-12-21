/*
INTUITION: Mark First, Modify Later

Whenever an element is 0, its entire row and column
must become 0.

Example:

Input:              Output:
1  2  3             1  0  3
4  0  6      ->     0  0  0
7  8  9             7  0  9

WHY NOT DIRECTLY SET ROWS AND COLUMNS TO ZERO?

Suppose we encounter 0 at index (1,1).

After immediately modifying its row and column:

1  0  3
0  0  0
7  0  9

When we continue traversing, we encounter a newly
created zero at (1,2).

We might incorrectly set the entire third column to zero.

This creates a chain reaction and gives an incorrect answer.

KEY OBSERVATION:
Only ORIGINAL zeros should determine which rows and
columns need to become zero.

Therefore, separate the process into two traversals:
1. Mark the affected rows and columns.
2. Modify the matrix using those markings.

WHY TWO EXTRA ARRAYS?

row[n] -> Stores which rows contain an original zero.
col[m] -> Stores which columns contain an original zero.

row[i] = 1 -> Entire ith row must become zero.
col[j] = 1 -> Entire jth column must become zero.

STEP 1: Traverse the original matrix.

Whenever matrix[i][j] == 0:
    row[i] = 1;
    col[j] = 1;

Do not modify the original matrix yet.

STEP 2: Traverse the matrix again.

If row[i] == 1 OR col[j] == 1:
    matrix[i][j] = 0;

WHY OR (||) AND NOT AND (&&)?
An element must become zero if EITHER its row OR
its column contains an original zero.

Both conditions do not need to be true.

DRY RUN 1:

Input:
1  2  3
4  0  6
7  8  9

Initially:
row = [0,0,0]
col = [0,0,0]

First traversal:
Zero found at (1,1).

row = [0,1,0]
col = [0,1,0]

Second traversal:

(0,0) -> row[0]=0, col[0]=0 -> Keep 1
(0,1) -> row[0]=0, col[1]=1 -> Make 0
(0,2) -> row[0]=0, col[2]=0 -> Keep 3

Entire row 1 becomes zero because row[1] = 1.

Final Output:
1  0  3
0  0  0
7  0  9

DRY RUN 2:

Input:
0  1  2  0
3  4  5  2
1  3  1  5

Zeros found at (0,0) and (0,3).

row = [1,0,0]
col = [1,0,0,1]

Make row 0, column 0 and column 3 zero.

Output:
0  0  0  0
0  4  5  0
0  3  1  0

EDGE CASES:
- No zeros -> Matrix remains unchanged.
- All zeros -> Matrix remains all zeros.
- Single row with a zero -> Entire row becomes zero.
- Single column with a zero -> Entire column becomes zero.

REMEMBER:
Never modify the matrix while identifying original zeros.
First mark the affected rows and columns, then update.

Time Complexity: O(N * M)
- First traversal: O(N * M)
- Second traversal: O(N * M)

Space Complexity: O(N + M)
- Row array: O(N)
- Column array: O(M)
*/

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        if(matrix.empty() || matrix[0].empty()) return;

        int n = matrix.size();
        int m = matrix[0].size();

        vector<int> row(n, 0);
        vector<int> col(m, 0);

        // Step 1: Mark affected rows and columns
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(matrix[i][j] == 0){
                    row[i] = 1;
                    col[j] = 1;
                }
            }
        }

        // Step 2: Modify matrix using markings
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(row[i] == 1 || col[j] == 1){
                    matrix[i][j] = 0;
                }
            }
        }
    }
};