class Solution {
  public:
    int f(int mid, int n, int m){
        int ans = 1;
        for(int i=0;i<n;i++){
            ans *= mid;
            if(ans > m) return 2;
        }
        if(ans == m) return 1;
        return 0;
    }
    int nthRoot(int n, int m) {
        // Code here
        if(m == 0) return 0;
        int low = 1, high = m;
        while(low <= high){
            long long mid = low + (high - low)/2;
            if(f(mid,n,m) == 1){
                return mid;
            }
            else if(f(mid,n,m) == 0){
                low = mid + 1;
            }
            else{
                high= mid - 1;
            }
        }
        return -1;
    }
};