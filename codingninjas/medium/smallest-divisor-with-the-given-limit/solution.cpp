int smallestDivisor(vector<int>& arr, int limit)
{
	// Write your code here.
	int n = arr.size();
    if(n > limit) return -1;
    int low = 1, high = *max_element(arr.begin(), arr.end());
    while(low <= high){
        int mid = low + (high - low) / 2;
        long long total_sum = 0;
        for(int num : arr){
            total_sum += (1LL * num + mid - 1) / mid;
        }
        if(total_sum <= limit){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    return low;
}