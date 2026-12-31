int leastWeightCapacity(vector<int> &weights, int d)
{
    // Write your code here.
    int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);

        while(low <= high){
            long long mid = low + (high - low) / 2;

            long long currentLoad = 0;
            int daysNeeded = 1;

            // Greedily calculate days required
            for(int weight : weights){
                if(currentLoad + weight > mid){
                    daysNeeded++;
                    currentLoad = weight;
                }
                else{
                    currentLoad += weight;
                }
            }

            // Possible: try smaller capacity
            if(daysNeeded <= d){
                high = mid - 1;
            }
            // Impossible: increase capacity
            else{
                low = mid + 1;
            }
        }

        return low;
}