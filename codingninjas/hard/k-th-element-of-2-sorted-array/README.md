# K Th Element Of 2 Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

# K-th Element of Two Sorted Arrays
Hard
0/120
Average time to solve is 20m
Contributed by
Prashant
150 upvotes
Asked in companies
## Problem statement
Send feedback

You're given two sorted arrays ***'arr1'** *and ***'arr2'*** of size ***'n'** *and ***'m'*** respectively and an element ***'k'** *.

Find the element that would be at the 'kth' position of the combined sorted array.

Position 'k' is given according to 1 - based indexing, but arrays 'arr1' and 'arr2' are using 0 - based indexing.

 **For example :** ```
Input: 'arr1' = [2, 3, 45], 'arr2' = [4, 6, 7, 8] and 'k' = 4
Output: 6
Explanation: The merged array will be [2, 3, 4, 6, 7, 8, 45]. The element at position '4' of this array is 6. Hence we return 6.

```

Detailed explanation (Input/output format, Notes, Images)
 **Sample Input 1:** ```
5
2 3 6 7 9
4
1 4 8 10
4

``` **Sample Output 1:** ```
4

``` **Explanation of sample input 1 :** ```
The merged array will be: [1, 2, 3, 4, 6, 7, 8, 9, 10]

The element at position '4' is 4 so we return 4.

``` **Sample Input 2:** ```
5
1 2 3 5 6
5
4 7 8 9 100  
6

``` **Sample Output 2:** ```
6

``` **Explanation of sample input 2 :** ```
The merged array will be: [1, 2, 3, 4, 5, 6, 7, 8, 9, 100]

The element at position '6' is 6, so we return 6.

``` **Constraints :** ```
1 <= 'n' <= 5000
1 <= 'm' <= 5000
0 <= 'arr1[i]', 'arr2[i]' <= 10^9
1 <= 'k' <= 'n' + 'm'

'n' and 'm' denote the size of 'arr1' and 'arr2'.

Time limit: 1 second

``` **Expected time complexity :** ```
The expected time complexity is O(log('n') + log('m')). 

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:33:17.282Z  

```cpp
#include <bits/stdc++.h>
int kthElement(vector<int> &arr1, vector<int>& arr2, int n, int m, int k){
    // Write your code here

        if(n > m)
            return kthElement(arr2, arr1, m, n, k);

        int low = max(0, k - m);
        int high = min(k, n);

        while(low <= high) {

            int mid1 = low + (high - low) / 2;
            int mid2 = k - mid1;

            int l1 = 0, l2 = 0;
            int r1 = INT_MAX, r2 = INT_MAX;

            if(mid1 < n) r1 = arr1[mid1];
            if(mid2 < m) r2 = arr2[mid2];

            if(mid1 > 0) l1 = arr1[mid1 - 1];
            if(mid2 > 0) l2 = arr2[mid2 - 1];

            if(l1 <= r2 && l2 <= r1) {
                return max(l1, l2);
            }
            else if(l1 > r2) {
                high = mid1 - 1;
            }
            else {
                low = mid1 + 1;
            }
        }

        return -1;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/k-th-element-of-2-sorted-array_1164159?leftPanelTabValue=SUBMISSION)