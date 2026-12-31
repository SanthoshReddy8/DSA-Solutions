# Longest Subarray With Sum K

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Longest Subarray With Sum K
Easy
36/40
Average time to solve is 20m
Contributed by
Prashant
1084 upvotes
Asked in companies
## Problem statement
Send feedback

You are given an array ***'a'** *of size ***'n'*** and an integer ***'k'** *.

Find the length of the longest subarray of 'a' whose sum is equal to 'k'.

 **Example :** ```
Input: ‘n’ = 7 ‘k’ = 3
‘a’ = [1, 2, 3, 1, 1, 1, 1]

Output: 3

Explanation: Subarrays whose sum = ‘3’ are:

[1, 2], [3], [1, 1, 1] and [1, 1, 1]

Here, the length of the longest subarray is 3, which is our final answer.

```
Detailed explanation (Input/output format, Notes, Images)
 **Sample Input 1 :** ```
7 3
1 2 3 1 1 1 1

```

 **Sample Output 1 :** ```
3

```

 **Explanation Of Sample Input 1 :** ```
Subarrays whose sum = ‘3’ are:
[1, 2], [3], [1, 1, 1] and [1, 1, 1]
Here, the length of the longest subarray is 3, which is our final answer.

```

 **Sample Input 2 :** ```
4 2
1 2 1 3

```

 **Sample Output 2 :** ```
1

```

 **Sample Input 3 :** ```
5 2
2 2 4 1 2 

```

 **Sample Output 3 :** ```
1

```

 **Expected time complexity :** ```
The expected time complexity is O(n).

```

 **Constraints :** ```
1 <= 'n' <= 5 * 10 ^ 6
1 <= 'k' <= 10^18
0 <= 'a[i]' <= 10 ^ 9

Time Limit: 1-second

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T07:00:17.000Z  

```cpp
int longestSubarrayWithSumK(vector<int> a, long long k) {
    // Write your code here
    int n = a.size();
    int left = 0;
    int right = 0;
    int maxlen = 0;
    long long sum = 0;
    while(right<n){
        sum+=a[right];
        while(left<=right && sum>k){
            sum-=a[left];
            left++;
        }
        if(sum == k){
            maxlen = max(maxlen,right-left+1);
        }
        right++;
    }
    return maxlen;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/longest-subarray-with-sum-k_6682399?leftPanelTabValue=SUBMISSION)