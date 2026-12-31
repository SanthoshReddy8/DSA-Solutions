int roseGarden(vector<int> arr, int k, int m)
{
	// Write your code here
	int n = arr.size();
    if(1LL * m * k > n) return -1;

    int low = *min_element(arr.begin(), arr.end());
    int high = *max_element(arr.begin(), arr.end());
    int ans = high;
    while(low <= high){
        int mid = low + (high - low) / 2;
        int flowers = 0, bouquets = 0;

        for(int d : arr){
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