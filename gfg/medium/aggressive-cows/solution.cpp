class Solution {
  public:
    int aggressiveCows(vector<int> &arr, int k) {
        // code here
        sort(arr.begin(), arr.end());
        int low = 1, high = arr.back() - arr.front();
        while(low <= high){
            int mid = low + (high - low)/2;
            int count = 1, last = arr[0];
            for(int i=1; i<arr.size(); i++){
                if(arr[i] - last >= mid){
                    count++;
                    last = arr[i];
                }
            }
            if(count >= k) low = mid + 1;
            else high = mid - 1;
        }
        return high;
    }
};