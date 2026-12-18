class Solution {
  public:
    int findFirst(vector<int>& arr, int target) {
        int n = arr.size();
        int low = 0, high = n-1, ans = n;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(arr[mid] >= target){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
    
    int findLast(vector<int>& arr, int target) {
        int n = arr.size();
        int low = 0, high = n-1, ans = n;
        while(low <= high){
            int mid = low + (high - low)/2;
            if(arr[mid] > target){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
    
    int countFreq(vector<int>& arr, int target) {
        // code here
        int first = findFirst(arr, target);
        int last = findLast(arr,target);
        return last - first ;
    }
};
