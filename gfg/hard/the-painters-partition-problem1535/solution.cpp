class Solution {
  public:
    bool canPaint(vector<int>& arr, int k, int maxLen){
        int painters = 1, currentLen = 0;
        for(int num : arr){
            if(currentLen + num <= maxLen){
                currentLen += num;
            }
            else{
                painters++;
                currentLen = num;
                if(painters > k) return false;
            }
        }
        return true;
    }
    int minTime(vector<int>& arr, int k) {
        // code here
        int low = *max_element(arr.begin(), arr.end());
        int high = accumulate(arr.begin(), arr.end(),0);
        while(low <= high){
            int mid = low + (high - low)/2;
            if(canPaint(arr,k,mid)){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};