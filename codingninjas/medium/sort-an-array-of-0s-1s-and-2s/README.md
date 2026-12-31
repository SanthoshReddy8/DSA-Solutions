# Sort An Array of 0s, 1s and 2s

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Sort An Array of 0s, 1s and 2s
Easy
40/40
Average time to solve is 10m
Contributed by
Anup
192 upvotes
Asked in companies
## Problem statement
Send feedback

You have been given an array/list ***'arr'** *consisting of ***'n'*** elements.

Each element in the array is either 0, 1 or 2.

Sort this array/list in increasing order.

Do not make a new array/list. Make changes in the given array/list.

 **Example :** ```
Input: 'arr' = [2, 2, 2, 2, 0, 0, 1, 0]

Output: Final 'arr' = [0, 0, 0, 1, 2, 2, 2, 2]

Explanation: The array is sorted in increasing order.

```
Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
8
2 2 2 2 0 0 1 0

```

##### Sample Output 1:
```
0 0 0 1 2 2 2 2

```

##### Explanation of sample input 1 :
```
The initial array 'arr' is [2, 2, 2, 2, 0, 0, 1, 0].

After sorting the array in increasing order, 'arr' is equal to:
[0, 0, 0, 1, 2, 2, 2, 2]

```

##### Sample Input 2:
```
5
1 1 1 1 1

```

##### Sample Output 2:
```
1 1 1 1 1

```

##### Expected time complexity :
```
The expected time complexity is O(n).

```

##### Constraints:
```
1 <= 'n' <= 10 ^ 4
0 <= 'arr[i]' <= 2

Time limit: 1 second

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:05:51.031Z  

```cpp
#include <bits/stdc++.h> 
void sortArray(vector<int>& arr, int n)
{
    // Write your code here
    int cnt0 = 0, cnt1 = 0, cnt2 = 0;
    for(int i = 0;i<n;i++){
        if(arr[i] == 0) cnt0++;
        else if(arr[i] == 1) cnt1++;
        else cnt2++;
    }
    for(int i=0;i<cnt0;i++){
        arr[i] = 0;
    }
    for(int i = cnt0;i<cnt0+cnt1;i++){
        arr[i] = 1;
    }
    for(int i=cnt0+cnt1; i<n;i++){
        arr[i] = 2;
    }
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/sort-an-array-of-0s-1s-and-2s_892977?leftPanelTabValue=SUBMISSION)