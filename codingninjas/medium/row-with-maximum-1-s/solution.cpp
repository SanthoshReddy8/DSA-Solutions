int lowerBound(vector<int>& arr, int target) {
        int low = 0, high = arr.size() - 1;
        int ans = arr.size();

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(arr[mid] >= target) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
}
int rowWithMax1s(vector<vector<int>> &matrix, int n, int m) {
    // Write Your Code Here
    int cnt_max = 0;
        int index = -1;
        for(int i = 0; i < n; i++) {
            int cnt_Ones = m - lowerBound(matrix[i], 1);

            if(cnt_Ones > cnt_max) {
                cnt_max = cnt_Ones;
                index = i;
            }
        }

        return index;
}