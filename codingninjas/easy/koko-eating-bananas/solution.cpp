int minimumRateToEatBananas(vector<int> v, int h) {
    // Write Your Code Here
    int low = 1;
    int high = *max_element(v.begin(), v.end());

    while(low <= high){
        int mid = low + (high - low) / 2;
        long long total_hours = 0;
        for(int pile : v){
            total_hours += (1LL * pile + mid - 1) / mid;
        }
        if(total_hours <= h){
            high = mid - 1;
        }
        else{
            low = mid + 1;
        }
    }

    return low;
}