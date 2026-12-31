bool canWeAllocate(vector<int> &nums, int m, long long maxPages){
        int students = 1, currentPages = 0;
        for(int pages : nums){
            if(currentPages + pages > maxPages){
                students++;
                currentPages = pages; 
                if(students > m) return false;
            }
            else{
                currentPages += pages;
            }
        }
        return true;
}
int findPages(vector<int>& arr, int n, int m) {
    // Write your code here.
    if(m>n) return -1;
        long long low = *max_element(arr.begin(), arr.end());
        long long high = accumulate(arr.begin(), arr.end(), 0LL);
        while(low <= high){
            long long mid = low + (high - low) / 2;
            if(canWeAllocate(arr,m,mid)){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
}