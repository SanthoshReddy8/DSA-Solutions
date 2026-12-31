# Find Peak Element

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

# Find Peak Element
Easy
0/40
Average time to solve is 15m
230 upvotes
Asked in companies
## Problem statement
Send feedback

You are given an array ***'arr'** *of length ***'n'***. Find the index(0-based) of a peak element in the array. If there are multiple peak numbers, return the index of any peak number.

Peak element is defined as that element that is greater than both of its neighbors. If 'arr[i]' is the peak element, 'arr[i - 1]' < 'arr[i]' and 'arr[i + 1]' < 'arr[i]'.

Assume 'arr[-1]' and 'arr[n]' as negative infinity.

 **Note:** ```
1. There are no 2 adjacent elements having same value (as mentioned in the constraints).
2. Do not print anything, just return the index of the peak element (0 - indexed).
3. 'True'/'False' will be printed depending on whether your answer is correct or not.

```

Example:

```
Input: 'arr' = [1, 8, 1, 5, 3]

Output: 3

Explanation: There are two possible answers. Both 8 and 5 are peak elements, so the correct answers are their positions, 1 and 3.

```

Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
5
1 8 1 5 3

```

##### Expected Answer:
```
1

```

##### Output on Console:
```
True

```

##### Explanation of sample input 1 :
```
There are two possible answers. Both 8 and 5 are peak elements, so the correct answers are their positions, 1 and 3. Any of these 2 numbers will print 'True'.

```

##### Sample Input 2:
```
3
1 2 1 

```

##### Expected Answer:
```
1

```

##### Output on Console:
```
True

```

##### Expected time complexity:
```
The expected time complexity is O(log 'n').

```

##### Constraints:
```
1 <= 'n' <= 10^5
1 <= 'arr[i]' <= 10^5
'arr[i]' != 'arr[i + 1]' for all 'i' in range 0 <= 'i' < 'n' - 1

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T06:01:20.770Z  

```cpp
int findPeakElement(vector<int> &arr) {
    int n = arr.size();

    if(n == 1) return 0;

    if(arr[0] > arr[1]) return 0;
    if(arr[n-1] > arr[n-2]) return n-1;

    int low = 1, high = n-2;

    while(low <= high) {
        int mid = low + (high-low)/2;

        if(arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1]) {
            return mid;
        }
        else if(arr[mid] > arr[mid-1]) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return -1;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/find-peak-element_1081482?leftPanelTabValue=SUBMISSION)