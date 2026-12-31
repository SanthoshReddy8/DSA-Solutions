# Day 8 : Second largest element in the array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Day 8 : Second largest element in the array
Easy
0/40
Average time to solve is 15m
Contributed by
Mutiur
305 upvotes
Asked in companies
## Problem statement
Send feedback

You have been given an array/list 'ARR' of integers. Your task is to find the second largest element present in the 'ARR'.

 **Note:** ```
a) Duplicate elements may be present.

b) If no such element is present return -1.

``` **Example:** ```
Input: Given a sequence of five numbers 2, 4, 5, 6, 8.

Output: 6

Explanation:
In the given sequence of numbers, number 8 is the largest element, followed by number 6 which is the second-largest element. Hence we return number 6 which is the second-largest element in the sequence.

```
Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 <= T <= 100
1 <= N <= 5000
-10 ^ 9 <= 'SIZE' <= 10 ^ 9 

Where ‘T’ is the total number of test cases, ‘N’ denotes the number of elements in the array and ‘SIZE’ denotes the range of the elements in the array.

Time limit: 1 sec.

```
##### Sample Input 1:
```
2
6
12 1 35 10 34 1
5
10 10 10 10 10

```
##### Sample Output 1:
```
34
-1

```
##### Explanation of sample input 1:
```
Test case 1: In the given sequence of numbers, number 35 is the largest element, followed by number 34 which is the second-largest element. Hence we return number 34 which is the second-largest element in the sequence.

Test case 2: In the given sequence of numbers, number 10 is the largest element. However, since all the elements are the same, the second largest element does not exist. So, we return -1.

```
##### Sample Input 2:
```
1
6
7 8 8 1 4 3 

```
##### Sample Output 2:
```
7

```
##### Explanation of sample input 2:
```
In the given sequence of numbers, 8 exists two times and is the largest element, followed by 7 which is the second-largest element. Hence we return the number 7 as the second-largest element.

```

##### Hints:
```
Think about how the sorting of the array can help.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:46:43.953Z  

```cpp
#include <bits/stdc++.h> 
int findSecondLargest(int n, vector<int> &arr)
{
    // Write your code here.
    int largest = INT_MIN;
        int slargest = INT_MIN;
        for(int i=0;i<n;i++){
            if(arr[i]>largest){
                slargest = largest;
                largest = arr[i];
            }
            else{
                if(arr[i]>slargest && arr[i]!=largest){
                    slargest = arr[i];
                }
            }
        }
        return (slargest == INT_MIN) ? -1 : slargest;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/second-largest-element-in-the-array_873375?leftPanelTabValue=SUBMISSION)