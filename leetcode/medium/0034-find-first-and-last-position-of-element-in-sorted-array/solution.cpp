class Solution {
public:
    int findFirst(vector<int>& nums, int target){
        int n = nums.size();
        int low = 0, high = n-1, ans = n;
        while(low<=high){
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
        int n = nums.size();
        int low = 0, high = n-1, ans = n;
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
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int first = findFirst(nums, target);
        if(first == n || nums[first] != target){
            return {-1, -1};
        }
        int last = findLast(nums, target) - 1;
        return {first, last};
    }
};