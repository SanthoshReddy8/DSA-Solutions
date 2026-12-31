# Painter's Partition Problem

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Painter's Partition Problem
Moderate
0/80
Average time to solve is 25m
Contributed by
Shivam
693 upvotes
Asked in companies
## Problem statement
Send feedback

Given an array/list of length ***‘n’** *, where the array/list represents the boards and each element of the given array/list represents the length of each board. Some ***‘k’*** numbers of painters are available to paint these boards. Consider that each unit of a board takes 1 unit of time to paint.

You are supposed to return the area of the minimum time to get this job done of painting all the ‘n’ boards under a constraint that any painter will only paint the continuous sections of boards.

 **Example :** ```
Input: arr = [2, 1, 5, 6, 2, 3], k = 2

Output: 11

Explanation:
First painter can paint boards 1 to 3 in 8 units of time and the second painter can paint boards 4-6 in 11 units of time. Thus both painters will paint all the boards in max(8,11) = 11 units of time. It can be shown that all the boards can't be painted in less than 11 units of time.

```

Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1 :
```
4 2
10 20 30 40

```

##### Sample Output 1 :
```
60

```

##### Explanation For Sample Input 1 :
```
In this test case, we can divide the first 3 boards for one painter and the last board for the second painter.

```

##### Sample Input 2 :
```
2 2
48 90

```

##### Sample Output 2 :
```
90

```

##### Expected Time Complexity:
```
Try to do this in O(n*log(n)).

```

##### Constraints :
```
1 <= n <= 10^5
1 <= k <= n
1 <= arr[i] <= 10^9

Time Limit: 1 sec.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:26:19.424Z  

```cpp
bool canPaint(vector<int>& arr, int k, long long maxLen) {
        int painters = 1;
        long long currentLen = 0;

        for(int num : arr) {
            if(currentLen + num <= maxLen) {
                currentLen += num;
            }
            else {
                painters++;
                currentLen = num;

                if(painters > k)
                    return false;
            }
        }

        return true;
}
int findLargestMinDistance(vector<int> &boards, int k)
{
    //    Write your code here.
    int low = *max_element(boards.begin(), boards.end());
        int high = accumulate(boards.begin(), boards.end(),0);
        while(low <= high){
            int mid = low + (high - low)/2;
            if(canPaint(boards,k,mid)){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/painter-s-partition-problem_1089557?leftPanelTabValue=SUBMISSION)