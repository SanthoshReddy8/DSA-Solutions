# Count Subarrays with Given XOR

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Count Subarrays with Given XOR
Moderate
80/80
Average time to solve is 15m
Contributed by
Amit
129 upvotes
Asked in companies
## Problem statement
Send feedback

Given an array of integers ‘ARR’ and an integer ‘X’, you are supposed to find the number of subarrays of 'ARR' which have bitwise XOR of the elements equal to 'X'.

 **Note:** ```
An array ‘B’ is a subarray of an array ‘A’ if ‘B’ that can be obtained by deletion of, several elements(possibly none) from the start of ‘A’ and several elements(possibly none) from the end of ‘A’. 

```
Detailed explanation (Input/output format, Notes, Images)
 **Constraints :** ```
1 <= T <= 10
3 <= N <= 5 * 10 ^ 4
0 <= X <= 10 ^ 9
0 <= ARR[i] <= 10 ^ 9

Where ‘T’ denotes the number of test cases, ‘N’ denotes the number of elements in the array, ‘X’ denotes the required subarray XOR and ARR[i] denotes the 'i-th' element of the given array.

Time Limit: 1 sec

```
 **Sample Input 1 :** ```
2
5 8
5 3 8 3 10
3 7
5 2 9

``` **Sample Output 1 :** ```
2
1

``` **Explanation of Sample Input 1 :** ```
In the first test case, the subarray from index 1 to index 3 i.e. {3,8,3} and the subarray from index 2 to index 2 i.e. {8} have bitwise XOR equal to 8.

In the second test case, the subarray from index 0 to index 1 i.e. {5,2} has bitwise XOR equal to 7.

``` **Sample Input 2 :** ```
2
6 11
10 1 0 3 4 7
5 4
4 3 1 2 4

``` **Sample Output 2 :** ```
3
4

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-22T03:54:52.962Z  

```cpp
#include <bits/stdc++.h>

int subarraysXor(vector<int> &nums, int k)
{
    //    Write your code here.
    int n = nums.size();
        int count = 0;
        vector<int> prefixXor(n, 0);
        prefixXor[0] = nums[0]; 
        for (int i = 1; i < n; i++) {
            prefixXor[i] = prefixXor[i - 1] ^ nums[i];
        }

        unordered_map<int, int> mp;
        for (int j = 0; j < n; j++) {
            if (prefixXor[j] == k) count++;

            int val = prefixXor[j] ^ k;
            if (mp.find(val) != mp.end()) {
                count += mp[val];
            }
            mp[prefixXor[j]]++;
        }
        return count;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/count-subarrays-with-given-xor_1115652?leftPanelTabValue=SUBMISSION)