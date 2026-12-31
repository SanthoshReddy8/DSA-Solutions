# Two Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Two Sum
Easy
0/40
Average time to solve is 10m
Contributed by
Sounak
1754 upvotes
Asked in companies
## Problem statement
Send feedback

You are given an array of integers 'ARR' of length 'N' and an integer Target. Your task is to return all pairs of elements such that they add up to Target.

Note:

```
We cannot use the element at a given index twice.

```

Follow Up:

```
Try to do this problem in O(N) time complexity. 

```
Detailed explanation (Input/output format, Notes, Images)
 **Constraints:** ```
1 ≤ n ≤ 105
1 ≤ arr[i] ≤ 105

Where 'T' denotes the number of test cases, 'N' represents the size of the array, 'TARGET' represents the sum required, and 'ARR[i]' represents array elements.

Time Limit: 1 sec.

```
 **Sample Input 1 :** ```
2
4 9
2 7 11 13
5 1
1 -1 -1 2 2

``` **Sample Output 1:** ```
2 7
-1 2
-1 2

``` **Explanation for Sample 1:** ```
For the first test case, we can see that the sum of 2 and 7 is equal to 9 and it is the only valid pair.

For the second test case, there are two valid pairs (-1,2) and (-1,2), which add up to 1.

``` **Sample Input 2 :** ```
1
4 16
2 7 11 13

``` **Sample Output 2 :** ```
-1 -1

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:05:26.519Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> twoSum(vector<int>& arr, int target, int n) {
    unordered_map<int, int> mp;
    vector<pair<int, int>> ans;

    for (int i = 0; i < n; i++) {
        int first = arr[i];
        int complement = target - first;

        if (mp[complement] > 0) {
            ans.push_back({min(first, complement), max(first, complement)});
            mp[complement]--;
        } else {
            mp[first]++;
        }
    }

    if (ans.empty()) {
        ans.push_back({-1, -1});
    }

    return ans;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/two-sum_839653?leftPanelTabValue=SUBMISSION)