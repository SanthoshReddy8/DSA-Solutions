class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n = bloomDay.size();
        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end()), ans = high;
        if(1LL*m*k > n) return -1;
        while(low <= high){
            int mid = low + (high - low)/2;
            int flowers = 0, bouquets = 0;
            for(int d: bloomDay){
                if(d <= mid){
                    flowers++;
                    if(flowers == k){
                        bouquets++;
                        flowers = 0;
                    }
                }
                else{
                    flowers = 0;
                }
            }
            if(bouquets >= m){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
};