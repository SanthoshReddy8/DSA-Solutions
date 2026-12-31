int consecutiveOnes(vector<int>& arr){
    //Write your code here.
    int n = arr.size();
        int count = 0;
        int maxi = 0;
        for (int i = 0; i < n; i++) {
            if (arr[i] == 1) {
                count++;
                maxi = max(maxi, count);
            } else {
                count = 0;
            }
        }
        return maxi;
}