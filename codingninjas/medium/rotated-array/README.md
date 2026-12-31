# Find Minimum in Rotated Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

# Find Minimum in Rotated Sorted Array
Moderate
0/80
Average time to solve is 10m
Contributed by
Prateek
180 upvotes
Asked in companies
## Problem statement
Send feedback

You are given an array ***'arr'** *of size ***'n'*** having unique elements that has been sorted in ascending order and rotated between 1 and 'n' times which is unknown.

The rotation involves shifting every element to the right, with the last element moving to the first position. For example, if 'arr' = [1, 2, 3, 4] was rotated one time, it would become [4, 1, 2, 3].

Your task is to find the minimum number in this array.

 **Note :** ```
All the elements in the array are distinct. 

```

 **Example :** ```
Input: arr = [3,4,5,1,2]

Output: 1

Explanation: The original array was [1,2,3,4,5] and it was rotated 3 times.

```

Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1 :
```
4
3 4 1 2   

```

##### Sample Output 1 :
```
1

```

##### Explanation of Sample Input 1 :
```
The original array was [1, 2, 3, 4] and it was rotated 2 times.

```

##### Sample Input 2 :
```
6
25 30 5 10 15 20

```

##### Sample Output 2 :
```
5

```

##### Explanation of Sample Input 2 :
```
The original array was [5, 10, 15, 20, 25, 30] and it was rotated 2 times.

```

##### Expected Time Complexity:
```
Try to solve this with O(log(n)) time complexity.

```

##### Constraints :
```
1 <= n <= 10^5
1 <= arr[i] <= 10^9

Time Limit: 1 sec

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T05:43:39.528Z  

```cpp
int findMin(vector<int>& arr)
{
	// Write your code here.
	int n = arr.size();
    int low = 0, high = n - 1, ans = INT_MAX;
    while(low <= high){
        int mid = low + (high - low) / 2;
        if(arr[low] <= arr[mid]){
            ans = min(ans, arr[low]);
            low = mid + 1;
        }
        else{
            ans = min(ans, arr[mid]);
            high = mid - 1;
        }
    }
    return ans;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/rotated-array_1093219?leftPanelTabValue=SUBMISSION)