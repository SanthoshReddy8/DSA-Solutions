# Maximum subarray

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Maximum subarray
Moderate
0/80
Average time to solve is 55m
Contributed by
Aditya
78 upvotes
Asked in companies
## Problem statement
Send feedback

Ninjas has been given an array. He wants to find a subarray such that the sum of all elements in the subarray is maximum.

Subarray 'A' is greater than sub-array 'B' if sum(A) > sum(B). If two sub-array have the same maximum sum, then output the subarray that has a larger length.

A subarray means a contiguous part of an array. For example, In 'arr' = [1, 2, 3, 4], [1, 2], [2, 3, 4] are the contiguous subarry but [1, 3, 4] is not a subarray.

Note:

```
More than one sub-array can have a maximum sum, in that case, output any.

```
Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 <= T <= 5
1 <= N <= 1000
-99 <= |arr| <= 99

Time limit: 1 sec.

```
##### Sample Input 1:
```
2
6
1 2 5 -7 2 3
4
-2 -3 -4 1

```
##### Sample Output 1:
```
1
1    

```
##### Explanation Of Sample Input 1:
```
Test case 1:
For the first test case of sample output 1, as we start traveling the array, the summation of the first 3 elements counts to 8 but if add the rest of the elements, our sum decreases on reaching the end. Hence our maximum subarray will be [ 1, 2, 5 ]. 

Test case 2:   
For the second test case of sample output 1, as we start traveling the array, we find that our maximum subarray would contain only the last element as the rest of the elements make the sum negative. Hence our maximum subarray will be [1].

```
##### Sample Input 2:
```
2
7
-3 1 2 3 -4 6 -9
4
-4 -3 -2 -1

```
##### Sample Output 2:
```
1 
1

```
##### Explanation Of Sample Input 2:
```
Test case 1:
For the first test case of sample output 2, we would consider the subarray [ 1, 2, 3, -4, 6].

Test case 2:   
For the second test case of sample output 2, as we start traveling the array, we find that all the numbers in the array are negative. So, our maximum sum subarray is [-1]

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:11:53.898Z  

```cpp
#include <bits/stdc++.h> 
vector<int> maximumsumSubarray(vector<int> &arr, int n)
{
    int maxSum = INT_MIN;
    int currentSum = 0;

    int bestStart = 0, bestEnd = 0;
    int tempStart = 0;

    for (int i = 0; i < n; i++) {
        currentSum += arr[i];

        int currentLen = i - tempStart + 1;
        int bestLen = bestEnd - bestStart + 1;

        // Update if we find a strictly larger sum, OR the same sum with a larger length
        if (currentSum > maxSum || (currentSum == maxSum && currentLen > bestLen)) {
            maxSum = currentSum;
            bestStart = tempStart;
            bestEnd = i;
        }

        // Only reset when sum drops strictly below 0 so we preserve length on ties (e.g. 0s)
        if (currentSum < 0) {
            currentSum = 0;
            tempStart = i + 1;
        }
    }

    vector<int> result;
    for (int i = bestStart; i <= bestEnd; i++) {
        result.push_back(arr[i]);
    }
    return result;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/maximum-subarray_893296?leftPanelTabValue=SUBMISSION)