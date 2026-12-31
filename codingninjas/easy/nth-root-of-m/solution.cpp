int f(int mid, int N, int M){
    long long ans = 1;
    for(int i=0;i<N;i++){
        ans *= mid;
        if(ans > M) return 2;
    }
    if(ans == M) return 1;
    return 0;
  }
int NthRoot(int N, int M) {
  // Write your code here.
  if(M==0) return 0;
  int low = 1, high = M;
  while(low <= high){
    long long mid = low + (high - low)/2;
    int midN = f(mid,N,M);
    if(midN == 1){
      return mid;
    }
    else if(midN == 0){
      low = mid + 1;
    }
    else{
      high = mid - 1;
    }
  }
  return -1;
}