# Set Matrix Zeros

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Set Matrix Zeros
Easy
0/40
Average time to solve is 30m
1476 upvotes
Asked in companies
## Problem statement
Send feedback

You are given an N x M integer matrix. Your task is to modify this matrix in place so that if any cell contains the value 0, then all cells in the same row and column as that cell should also be set to 0.

Requirements:

- If a cell in the matrix has the value 0, set all other cells in that cell's row and column to 0.
- You should perform this modification in place (without using additional matrices).

You must do it in place.

For Example:

```
If the given grid is this:
[7, 19, 3]
[4, 21, 0]

Then the modified grid will be:
[7, 19, 0]
[0, 0, 0]

```
Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1 :
```
2
2 3
7 19 3
4 21 0
3 3
1 2 3
4 0 6
7 8 9

```
##### Sample Output 1 :
```
7 19 0
0 0 0
1 0 3
0 0 0
7 0 9

```
##### Explanation For Sample Input 1 :
```
For First Case - Similar to the example explained above. 

For Second Case - 
Only the cell (2,2) has zero. So all the elements of the second row and second column are changed to zeros.

```
##### Sample Input 2 :
```
2
4 2
1 0
2 7
3 0
4 8
3 3
0 2 3
1 0 3
1 2 0

```
##### Sample Output 2 :
```
0 0
2 0
0 0
4 0
0 0 0
0 0 0
0 0 0

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:15:19.769Z  

```cpp
#include <bits/stdc++.h>

void setZeros(vector<vector<int>> &matrix)
{
	// Write your code here.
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
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/set-matrix-zeros_3846774?leftPanelTabValue=SUBMISSION)