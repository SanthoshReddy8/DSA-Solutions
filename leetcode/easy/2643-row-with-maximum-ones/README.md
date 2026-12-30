# Row With Maximum Ones

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a `m x n` binary matrix `mat`, find the **0-indexed** position of the row that contains the **maximum** count of **ones,** and the number of ones in that row.

In case there are multiple rows that have the maximum count of ones, the row with the **smallest row number** should be selected.

Return *an array containing the index of the row, and the number of ones in it.* 

 

Original
C++
 **Example 1:** 

```
Input: mat = [[0,1],[1,0]]
Output: [0,1]
Explanation: Both rows have the same number of 1's. So we return the index of the smaller row, 0, and the maximum count of ones (1). So, the answer is [0,1]. 

```

 **Example 2:** 

```
Input: mat = [[0,0,0],[0,1,1]]
Output: [1,2]
Explanation: The row indexed 1 has the maximum count of ones (2). So we return its index, 1, and the count. So, the answer is [1,2].

```

 **Example 3:** 

```
Input: mat = [[0,0],[1,1],[0,0]]
Output: [1,2]
Explanation: The row indexed 1 has the maximum count of ones (2). So the answer is [1,2].

```

 

 **Constraints:** 

- `m == mat.length` 
- `n == mat[i].length` 
- `1 <= m, n <= 100` 
- `mat[i][j]` is either `0` or `1`.

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 61.01%)  
**Memory:** 64.7 MB (beats 36.53%)  
**Submitted:** 2026-12-30T15:41:44.335Z  

```cpp
class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int n = mat.size();
        int cnt_max = -1;
        int index = -1;

        for(int i = 0; i < n; i++) {
            int cnt_Ones = 0;

            for(int j = 0; j < mat[i].size(); j++) {
                if(mat[i][j] == 1) {
                    cnt_Ones++;
                }
            }

            if(cnt_Ones > cnt_max) {
                cnt_max = cnt_Ones;
                index = i;
            }
        }

        return {index, cnt_max};
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/row-with-maximum-ones/)