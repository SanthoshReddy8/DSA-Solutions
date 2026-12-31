# Square Root of a number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Square Root of a number
Easy
0/40
Average time to solve is 15m
398 upvotes
Asked in companies
## Problem statement
Send feedback

You are given a positive integer ***‘n’** *.

Your task is to find and return its square root. If ‘n’ is not a perfect square, then return the floor value of sqrt(n).

 **Example:** ```
Input: ‘n’ = 7

Output: 2

Explanation:
The square root of the number 7 lies between 2 and 3, so the floor value is 2.

```

Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
6

```
##### Sample Output 1:
```
2

```
##### Explanation of Sample Input 1:
```
The square root of the given number 6 lies between 2 and 3, so the floor value is 2.

```
##### Sample Input 2:
```
100

```
##### Sample Output 2:
```
10

```
##### Explanation of Sample Output 2:
```
The square root of the given number 100 is 10.

```
##### Expected Time Complexity:
```
Try solving this in O(log(n)).

```
##### Constraints:
```
0 <= n <= 10 ^ 9

Time Limit: 1 sec.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:03:59.638Z  

```cpp
int floorSqrt(int n)
{
    // Write your code here.
    int low = 1, high = n;
    while(low <= high){
        long long mid = low + (high - low)/2;
        if(mid*mid <= n){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return high;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/square-root_893351?leftPanelTabValue=SUBMISSION)