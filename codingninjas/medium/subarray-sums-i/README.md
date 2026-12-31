# Count All Subarrays With Given Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Count All Subarrays With Given Sum
Moderate
0/80
Average time to solve is 15m
Contributed by
Prashant
224 upvotes
Asked in companies
## Problem statement
Send feedback

You are given an integer array 'arr' of size 'N' and an integer 'K'.

Your task is to find the total number of subarrays of the given array whose sum of elements is equal to k.

A subarray is defined as a contiguous block of elements in the array.

 **Example:** ```
Input: ‘N’ = 4, ‘arr’ = [3, 1, 2, 4], 'K' = 6

Output: 2

Explanation: The subarrays that sum up to '6' are: [3, 1, 2], and [2, 4].

```
Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
2
4 6
3 1 2 4

3 3
1 2 3

```
##### Sample output 1:
```
2
2

```
##### Explanation:
```
Test Case 1:

Input: ‘N’ = 4, ‘arr’ = [3, 1, 2, 4], 'K' = 6

Output: 2

Explanation: The subarrays that sum up to '6' are: [3, 1, 2], and [2, 4].

Test Case 2:

Input: ‘N’ = 3, ‘arr’ = [1, 2, 3], 'K' = 3

Output: 2

Explanation: The subarrays that sum up to '7' are: [1, 2], and [3].

```
##### Sample Input 2:
```
2
3 7
1 2 3

4 9
6 3 5 2

```
##### Sample output 2:
```
0
1

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:20:00.857Z  

```cpp
int findAllSubarraysWithGivenSum(vector<int> &arr, int k) {
    int n = arr.size();
    int count = 0;
    vector<int> prefixSum(n, 0);
    prefixSum[0] = arr[0];
    for (int i = 1; i < n; i++) {
        prefixSum[i] = prefixSum[i - 1] + arr[i];
    }

    unordered_map<int, int> mp;
    for (int j = 0; j < n; j++) {
        if (prefixSum[j] == k) count++;

        int val = prefixSum[j] - k;
        if (mp.find(val) != mp.end()) {
            count += mp[val];
        }
        mp[prefixSum[j]]++;
    }
    return count;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/subarray-sums-i_1467103?leftPanelTabValue=SUBMISSION)