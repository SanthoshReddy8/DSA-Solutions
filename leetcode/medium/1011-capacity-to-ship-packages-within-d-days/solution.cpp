class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end()),
        high = accumulate(weights.begin(), weights.end(),0);
        while(low <= high){
            long long mid = low + (high - low)/2;
            long long currentLoad = 0, daysNeeded = 1;
            for(int w: weights){
                if(currentLoad + w > mid){
                    daysNeeded++;
                    currentLoad = w;
                }
                else{
                    currentLoad += w;
                }
            }
            if(daysNeeded <= days){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};