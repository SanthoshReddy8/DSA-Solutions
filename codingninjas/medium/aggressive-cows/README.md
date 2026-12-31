# Aggressive Cows

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Aggressive Cows
Moderate
80/80
Average time to solve is 30m
Contributed by
Pankaj
1128 upvotes
Asked in companies
## Problem statement
Send feedback

You are given an array ***'arr'** *consisting of ***'n'*** integers which denote the position of a stall.

You are also given an integer ***'k'** * which denotes the number of aggressive cows.

You are given the task of assigning stalls to 'k' cows such that the minimum distance between any two of them is the maximum possible.

Print the maximum possible minimum distance.

 **Example:** ```
Input: 'n' = 3, 'k' = 2 and 'arr' = {1, 2, 3}

Output: 2

Explanation: The maximum possible minimum distance will be 2 when 2 cows are placed at positions {1, 3}. Here distance between cows is 2.

```
Detailed explanation (Input/output format, Notes, Images)
 **Sample Input 1 :** ```
6 4
0 3 4 7 10 9

```

 **Sample Output 1 :** ```
3

```

 **Explanation to Sample Input 1 :** ```
The maximum possible minimum distance between any two cows will be 3 when 4 cows are placed at positions {0, 3, 7, 10}. Here distance between cows are 3, 4 and 3 respectively.

```

 **Sample Input 2 :** ```
5 2
4 2 1 3 6

```

 **Sample Output 2 :** ```
5

```

 **Expected time complexity:** ```
Can you solve this in O(n * log(n)) time complexity?

```

 **Constraints :** ```
2 <= 'n' <= 10 ^ 5
2 <= 'k' <= n
0 <= 'arr[i]' <= 10 ^ 9
Time Limit: 1 sec.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:39:43.141Z  

```cpp
int aggressiveCows(vector<int> &stalls, int k)
{
    //    Write your code here.
        sort(stalls.begin(), stalls.end());
        int low = 1, high = stalls.back() - stalls.front();
        while(low <= high){
            int mid = low + (high - low)/2;
            int count = 1, last = stalls[0];
            for(int i=1; i<stalls.size(); i++){
                if(stalls[i] - last >= mid){
                    count++;
                    last = stalls[i];
                }
            }
            if(count >= k) low = mid + 1;
            else high = mid - 1;
        }
        return high;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/aggressive-cows_1082559?interviewProblemRedirection=true&difficulty%5B%5D=Medium&source=naukri&medium=desktop&campaign=coding_problem_experiment&leftPanelTabValue=SUBMISSION)