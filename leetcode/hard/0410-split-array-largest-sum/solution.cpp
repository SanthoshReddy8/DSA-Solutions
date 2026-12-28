class Solution {
public:
    int countPartitions(vector<int>& nums, int k, int maxSum){
        int partitions = 1, currentSum = 0;
        for(int num : nums){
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
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = accumulate(nums.begin(), nums.end(), 0);
        while(low <= high){
            int mid = low + (high - low)/2;
            if(countPartitions(nums,k,mid) > k){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return low;
    }
};