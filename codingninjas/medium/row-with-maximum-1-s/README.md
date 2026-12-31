# Row with Maximum 1's

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Row with Maximum 1's
Easy
0/40
Average time to solve is 10m
60 upvotes
Asked in companies
## Problem statement
Send feedback

You have been given a non-empty grid ***‘mat’** *with ***'n'*** rows and ***'m'** * columns consisting of only 0s and 1s. All the rows are sorted in ascending order.

Your task is to find the index of the row with the maximum number of ones.

Note: If two rows have the same number of ones, consider the one with a smaller index. If there's no row with at least 1 zero, return -1.

Example:

```
Input: 'n' = 3, 'm' = 3, 'mat' = [[1, 1, 1], [0, 0, 1], [0, 0, 0]]

Output: 0

Explanation: The row with the maximum number of ones is 0 (0 - indexed).

```
Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 <= n <= 50
1 <= m <= 50
0 <= mat[i][j] <= 1

Where ‘n’ is the number of rows and ‘m’ is the number of columns.

Time limit: 1 sec

```
##### Sample Input 1:
```
3 3
1 1 1
0 0 1
0 0 0

```
##### Sample Output 1:
```
0

```
##### Explanation of the Sample Input 1:
```
The row with the maximum number of ones is 0 (0 - indexed).

```
##### Sample Input 2:
```
2 2
1 1
1 1

```
##### Sample Output 2:
```
0

```
##### Explanation of the Sample Input 2:
```
Both rows have the same number of ones. Therefore, we will pick the row with smaller index.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:35:45.488Z  

```cpp
int lowerBound(vector<int>& arr, int target) {
        int low = 0, high = arr.size() - 1;
        int ans = arr.size();

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(arr[mid] >= target) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
}
int rowWithMax1s(vector<vector<int>> &matrix, int n, int m) {
    // Write Your Code Here
    int cnt_max = 0;
        int index = -1;
        for(int i = 0; i < n; i++) {
            int cnt_Ones = m - lowerBound(matrix[i], 1);

            if(cnt_Ones > cnt_max) {
                cnt_max = cnt_Ones;
                index = i;
            }
        }

        return index;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/row-with-maximum-1-s_1112656?leftPanelTabValue=SUBMISSION)