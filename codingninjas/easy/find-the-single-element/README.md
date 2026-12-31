# Find The Single Element

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Find The Single Element
Easy
0/40
Average time to solve is 10m
Contributed by
Shivam
209 upvotes
Asked in companies
## Problem statement
Send feedback

You are given a sorted array ***'arr'** *of positive integers of size ***'n'***.

It contains each number exactly twice except for one number, which occurs exactly once.

Find the number that occurs exactly once.

 **Example :** ```
Input: ‘arr’ = {1, 1, 2, 3, 3, 4, 4}.

Output: 2

Explanation: 1, 3, and 4 occur exactly twice. 2 occurs exactly once. Hence the answer is 2.

```
Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
5
1 1 2 2 3

```

##### Sample Output 1:
```
3

```

##### Explanation of sample output 1:
```
{1, 2} each occurs twice, whereas 3 occurs only once.
Hence the answer is 3.

```

##### Sample Input 2:
```
5
8 8 9 9 10

```

##### Sample Output 2:
```
10

```

##### Expected time complexity :
```
The expected time complexity is O(n), but try solving it in O(log n).

```

##### Constraints:
```
1 <= 'n' <= 10^4
1 <= 'arr[i]' <= 10^9

‘n’ is always odd.

Time Limit: 1 sec

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:58:21.733Z  

```cpp
#include<vector>

int getSingleElement(vector<int> &arr){
	// Write your code here.
	int n = arr.size();
        int low = 0, high = n-1;

        while(low < high){
            int mid = low + (high-low)/2;

            if(mid % 2 == 0){
                if(arr[mid] == arr[mid+1]){
                    low = mid + 2;
                }
                else{
                    high = mid;
                }
            }
            else{
                if(arr[mid] == arr[mid-1]){
                    low = mid + 1;
                }
                else{
                    high = mid;
                }
            }
        }
        return arr[low];	
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/find-the-single-element_6680465?leftPanelTabValue=SUBMISSION)