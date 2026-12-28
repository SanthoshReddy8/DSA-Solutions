class Solution {
  public:
    bool canWeAllocate(vector<int> &arr, int k, long long maxPages){
        int students = 1;
        long long currentPages = 0;
        for(int pages : arr){
            if(currentPages + pages > maxPages){
                students++;
                currentPages = pages;
                if(students > k) return false;
            }
            else{
                currentPages += pages;
            }
        }
        return true;
    }
    int findPages(vector<int> &arr, int k) {
        // code here
        int n = arr.size();
        if(k>n) return -1;
        long long low = *max_element(arr.begin(), arr.end()), high = accumulate(arr.begin(), arr.end(), 0LL);
        while(low <= high){
            long long mid = low + (high - low)/2;
            if(canWeAllocate(arr,k,mid)){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
    }
};