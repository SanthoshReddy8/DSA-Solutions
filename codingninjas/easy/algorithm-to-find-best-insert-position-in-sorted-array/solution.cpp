int searchInsert(vector<int>& arr, int m)
{
	// Write your code here.
	int n = arr.size();
    int low = 0, high = n-1;
    while(low <= high){
        int mid = low + (high - low)/2;
        if(arr[mid] == m) return mid;
        else if (arr[mid] < m) low = mid + 1;
        else high = mid - 1;
    }
    return low;
}