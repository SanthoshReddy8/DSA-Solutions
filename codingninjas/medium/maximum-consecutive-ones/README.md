# Maximum Consecutive Ones

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Maximum Consecutive Ones
Easy
0/40
Contributed by
Paritosh
80 upvotes
Asked in companies
## Problem statement
Send feedback

You are given an array ***‘ARR’** *of length ***‘N’*** consisting of only ‘0’s and ‘1’s. Your task is to determine the maximum length of the consecutive number of 1’s.

 **For Example:** ```
ARR = [0, 1, 1, 0, 0, 1, 1, 1], here you can see the maximum length of consecutive 1’s is 3. Hence the answer is 3.

```
Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
2
8
0 1 1 0 0 1 1 1
4
0 1 1 0

```
##### Sample Output 1:
```
3
2

```
##### Explanation for Sample Output 1:
```
For the first test case, ‘ARR’ = [0, 1, 1, 0, 0, 1, 1, 1], here you can see the maximum length of consecutive 1’s is 3 when we select ARR[5], ARR[6] and ARR[7]. Hence the answer is 3.

For the second test, ‘ARR’ = [0, 1, 1, 0], here you can see the maximum length of consecutive 1’s is 2 when we select ARR[1] and ARR[2]. Hence the answer is 2.

```
##### Sample Input 2:
```
2
6
1 1 1 1 0 0
4
1 1 1 1

```
##### Sample Output 2:
```
4
4

```
##### Constraints:
```
1 ≤ T ≤ 10
1 ≤ N ≤ 1000
ARR[i] = {0, 1}

Time Limit: 1 sec

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:56:35.917Z  

```cpp
int consecutiveOnes(vector<int>& arr){
    //Write your code here.
    int n = arr.size();
        int count = 0;
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            if (arr[i] == 1) {
                count++;
                maxi = max(maxi, count);
            } else {
                count = 0;
            }
        }
        return maxi;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/maximum-consecutive-ones_3843993?leftPanelTabValue=SUBMISSION)