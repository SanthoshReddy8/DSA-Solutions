int findFirst(vector<int>& nums, int target){
    int low = 0, high = nums.size() - 1, ans = nums.size();
    while(low <= high){
        int mid = low + (high - low)/2;
        if(nums[mid] >= target){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
}
int findLast(vector<int>& nums, int target){
    int low = 0, high = nums.size() - 1, ans = nums.size();
    while(low <= high){
        int mid = low + (high - low)/2;
        if(nums[mid] > target){
            ans = mid;
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }
    return ans;
}
int count(vector<int>& arr, int n, int x) {
	// Write Your Code Here
	 int first = findFirst(arr,x);
        int last = findLast(arr,x) - 1;
        return last - first + 1;
}