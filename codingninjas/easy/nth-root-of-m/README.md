# Find Nth Root Of M

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Find Nth Root Of M
Easy
0/40
Average time to solve is 10m
Contributed by
Anish
541 upvotes
Asked in companies
## Problem statement
Send feedback

You are given two positive integers ***'n'** *and ***'m'***. You have to return the 'nth' root of 'm', i.e. 'm(1/n)'. If the 'nth root is not an integer, return -1.

 **Note:** ```
'nth' root of an integer 'm' is a number, which, when raised to the power 'n', gives 'm' as a result.

```

 **Example:** ```
Input: ‘n’ = 3, ‘m’ = 27

Output: 3

Explanation: 
3rd Root of 27 is 3, as (3)^3 equals 27.

```

Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
3 27

```

##### Sample Output 1:
```
3

```

##### Explanation For Sample Input 1:
```
3rd Root of 27 is 3, as (3)^3 equals 27.

```

##### Sample Input 2:
```
4 69

```

##### Sample Output 2:
```
-1

```

##### Explanation For Sample Input 2:
```
4th Root of 69 is not an integer, hence -1.

```

##### Expected Time Complexity:
```
Try to do this in O(log(n+m)).

```

##### Constraints:
```
1 <= n <= 30
1 <= m <= 10^9

Time Limit: 1 sec.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:06:02.008Z  

```cpp
int f(int mid, int N, int M){
    long long ans = 1;
    for(int i=0;i<N;i++){
        ans *= mid;
        if(ans > M) return 2;
    }
    if(ans == M) return 1;
    return 0;
  }
int NthRoot(int N, int M) {
  // Write your code here.
  if(M==0) return 0;
  int low = 1, high = M;
  while(low <= high){
    long long mid = low + (high - low)/2;
    int midN = f(mid,N,M);
    if(midN == 1){
      return mid;
    }
    else if(midN == 0){
      low = mid + 1;
    }
    else{
      high = mid - 1;
    }
  }
  return -1;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/nth-root-of-m_1062679?leftPanelTabValue=SUBMISSION)