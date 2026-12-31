int countPartitions(vector<int>& arr, int k, int maxSum){
        int partitions = 1, currentSum = 0;
        for(int num : arr){
            if(currentSum + num <= maxSum){
                currentSum += num;
            }
            else{  
                partitions++;
                currentSum = num;   
            }
        }
        return partitions;
}
int splitArray(vector<int> &arr, int k) {
	// Write your code here.
	int low = *max_element(arr.begin(), arr.end());
        int high = accumulate(arr.begin(), arr.end(), 0);
        while(low <= high){
            int mid = low + (high - low)/2;
            if(countPartitions(arr,k,mid) > k){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return low;
}