# Spiral Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Spiral Matrix
Easy
40/40
Average time to solve is 15m
168 upvotes
Asked in companies
## Problem statement
Send feedback

You are given a 2-D array 'MATRIX' of dimensions N x M, of integers. You need to return the spiral path of the matrix.

Example Of Spiral Path:

Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 <= T <= 5
1 <= N <= 10 ^ 2
1 <= M <= 10 ^ 2
-10 ^ 9 <= MATRIX[ i ][ j ] <= 10 ^ 9

Time Limit: 1sec.

```
 **Sample Input 1 :** ```
2
4 4
1 2 3 4 
5 6 7 8 
9 10 11 12 
13 14 15 16
3 6
1 2 3 4 5 6 
7 8 9 10 11 12 
13 14 15 16 17 18

``` **Sample Output 1 :** ```
1 2 3 4 8 12 16 15 14 13 9 5 6 7 11 10
1 2 3 4 5 6 12 18 17 16 15 14 13 7 8 9 10 11

``` **Explanation of the Sample Input 1 :** ```
The spiral path for the test case 2 is as shown below:

```

 **Sample Input 2 :** ```
2
1 1
4
1 5
1 2 3 4 5

``` **Sample Output 2 :** ```
4
1 2 3 4 5

``` **Explanation of the Sample Input 2:** ```
In the first test case, there is only one element in the matrix, so the spiral path is only that element.

In the second test case, there is only one row or 1-D matrix, so the spiral path is only the single traversal of the matrix.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:17:45.265Z  

```cpp
#include <bits/stdc++.h> 
vector<int> spiralPathMatrix(vector<vector<int>> matrix, int n, int m) 
{
    // Write your code here.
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
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/spiral-matrix_840698?leftPanelTabValue=SUBMISSION)