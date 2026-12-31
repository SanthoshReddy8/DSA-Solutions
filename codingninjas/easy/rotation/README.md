# Rotation

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Rotation
Easy
0/40
Contributed by
Utkarsh
198 upvotes
Asked in company
## Problem statement
Send feedback

You are given an array ***'arr'** *having ***'n'** **distinct integers* sorted in ascending order. The array is right rotated** *'r'*** times

Find the minimum value of 'r'.

Right rotating an array means shifting the element at ***'ith'** * index to (‘i+1') mod 'n' index, for all 'i' from 0 to ‘n-1'.

 **Example:** ```
Input: 'n' = 5, ‘arr’ = [3, 4, 5, 1, 2]

Output: 3 

Explanation:
If we rotate the array [1,2, 3, 4, 5] right '3' times then we will get the 'arr'. Thus 'r' = 3.

```

Detailed explanation (Input/output format, Notes, Images)
##### Sample Input 1:
```
4
2 3 4 1

```

##### Sample Output 1:
```
3   

```

##### Explanation of sample output 1:
```
If we right rotate the array {1, 2, 3, 4} by '3' times then we will get {2, 3, 4, 1}. Thus 'r' = 3.

```

##### Sample Input 2:
```
3
1 2 3

```

##### Sample Output 2:
```
0

```

##### Explanation of sample output 2:
```
If we right rotate the array {1, 2, 3} by '0' time then we will get {1, 2, 3}. Thus 'r' = 0.

```

##### Expected time complexity:
```
Can you solve this in O(logn) time complexity?

```

##### Constraints:
```
1 <= ‘n’ <= 10^5    
1 <= ‘arr[i]’ <= 10^9
Time Limit: 1 sec

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-31T05:47:53.183Z  

```cpp
int findKRotation(vector<int> &arr){
    // Write your code here.    
    int n = arr.size();
    int low = 0 , high = n - 1, ans = arr[0], index = 0;
    while(low <= high){
        int mid = (low + high)/2;
        if(arr[low]<=arr[high]){
            if(arr[low]<ans){
                index = low;
                ans = arr[low];
            }
            break;
        }
        if(arr[low]<=arr[mid]){
            if(arr[low]<ans){
                index = low;
                ans = arr[low];
            }
            low = mid+1;
        }
        else{
            if(arr[mid]<ans){
                index = mid;
                ans = arr[mid];
            }
            high = mid-1;
        }
    } 
    return index;
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/rotation_7449070?leftPanelTabValue=SUBMISSION)