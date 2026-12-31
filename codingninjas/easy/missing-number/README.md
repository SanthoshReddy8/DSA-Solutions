# Missing Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Missing Number
Easy
40/40
Average time to solve is 15m
Contributed by
Ratnesh
116 upvotes
Asked in companies
## Problem statement
Send feedback

Given an array ***‘a’** *of size ***‘n’*** -1 with elements of range 1 to ‘n’. The array does not contain any duplicates. Your task is to find the missing number.

 **For example:** ```
Input:
'a' = [1, 2, 4, 5], 'n' = 5

Output :
3

Explanation: 3 is the missing value in the range 1 to 5.

```
Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1 :
```
4 
1 2 3

```
##### Sample Output 1:
```
4

```
##### Explanation Of Sample Input 1:
```
4 is the missing value in the range 1 to 4.

```
##### Sample Input 2:
```
8
1 2 3 5 6 7 8

```
##### Sample Output 2:
```
4

```
##### Explanation Of Sample Input 2:
```
4 is the missing value in the range 1 to 8.

```
##### Expected time complexity:
```
The expected time complexity is O(n).

```
##### Constraints:
```
1 <= 'n' <= 10^6 
1 <= 'a'[i] <= 'n'
Time Limit: 1 sec

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:53:24.888Z  

```cpp
int missingNumber(vector<int>& a, int N) {
    int xor1 = 0, xor2 = 0;

    for(int i = 0; i < N-1; i++) {
        xor1 ^= a[i];
    }

    for(int i = 1; i <= N; i++) {
        xor2 ^= i;
    }

    return xor1 ^ xor2;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/missing-number_6680467?leftPanelTabValue=SUBMISSION)