# Longest Subarray With Sum K.

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Longest Subarray With Sum K.
Easy
0/40
Average time to solve is 30m
Contributed by
Amit
29 upvotes
Asked in companies
## Problem statement
Send feedback

Ninja and his friend are playing a game of subarrays. They have an array ‘NUMS’ of length ‘N’. Ninja’s friend gives him an arbitrary integer ‘K’ and asks him to find the length of the longest subarray in which the sum of elements is equal to ‘K’.

Ninjas asks for your help to win this game. Find the length of the longest subarray in which the sum of elements is equal to ‘K’.

If there is no subarray whose sum is ‘K’ then you should return 0.

 **Example:** ```
Input: ‘N’ = 5, ‘K’ = 4, ‘NUMS’ = [ 1, 2, 1, 0, 1 ]

Output: 4

There are two subarrays with sum = 4, [1, 2, 1] and [2, 1, 0, 1]. Hence the length of the longest subarray with sum = 4 is 4.

```
Detailed explanation (Input/output format, Notes, Images)
 **Constraints :** ```
1 <= T <= 10
1 <= N <= 10^5
-10^6 <= NUMS[ i ] <= 10^6
-10^6 <= K <= 10^6

Sum of N Over all the Test cases <= 10^5

Time Limit: 1 sec

```
##### Sample Input 1 :
```
2
3 5
2 3 5
3 1
-1 1 1

```
##### Sample Output 1 :
```
2
3

```
##### Explanation Of Sample Input 1 :
```
For the first case:
There are two subarrays with sum = 5, [2, 3] and [5]. Hence the length of the longest subarray is 2.

For the second case:
Longest subarray with sum = 1 is [1, -1, 1].

```
##### Sample Input 2 :
```
2
3 4
1 1 1
3 2
-50 0 52

```
##### Sample Output 2 :
```
0 
3

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:01:13.168Z  

```cpp
#include <bits/stdc++.h> 
int getLongestSubarray(vector<int>& nums, int k){
    // Write your code here
    int n = nums.size();
        int maxLen = 0;
        vector<int>prefixSum(n,0);
        prefixSum[0] = nums[0];
        for(int i=1;i<n;i++){
            prefixSum[i] = prefixSum[i-1] + nums[i];
        }
        unordered_map<int,int>mp;
        for(int j=0;j<n;j++){
            if(prefixSum[j] == k){
                maxLen = max(maxLen, j + 1);
            }
            int val = prefixSum[j] - k;
            if(mp.find(val) != mp.end()){
                maxLen = max(maxLen, j-mp[val]);
            }
            if(mp.find(prefixSum[j]) == mp.end()){
                mp[prefixSum[j]] = j;
            }
        }
        return maxLen;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/longest-subarray-with-sum-k_10870953?leftPanelTabValue=SUBMISSION)