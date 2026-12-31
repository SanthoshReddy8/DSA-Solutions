bool canPaint(vector<int>& arr, int k, long long maxLen) {
        int painters = 1;
        long long currentLen = 0;

        for(int num : arr) {
            if(currentLen + num <= maxLen) {
                currentLen += num;
            }
            else {
                painters++;
                currentLen = num;

                if(painters > k)
                    return false;
            }
        }

        return true;
}
int findLargestMinDistance(vector<int> &boards, int k)
{
    //    Write your code here.
    int low = *max_element(boards.begin(), boards.end());
        int high = accumulate(boards.begin(), boards.end(),0);
        while(low <= high){
            int mid = low + (high - low)/2;
            if(canPaint(boards,k,mid)){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return low;
}