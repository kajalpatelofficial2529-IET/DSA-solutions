class Solution {
public:
    int maxSubArray(vector<int>& a) {
        // starting negative eliminate kr denge  then aage ke jo bhi aayenge jab tak +ve hai add krte jao jaise hi sum negative hua then wo previous chunk use less then next positive se start krnege aur har bar ak global maxima me update krte ajyenge 
         int n=a.size();
       int best=a[0];
      int dp[n];
       dp[0]=a[0];
       for(int i=1;i<n;i++){
       dp[i]= a[i]+max(dp[i-1],0);
       best=max(best,dp[i]);
       }
      return best;
    }
};