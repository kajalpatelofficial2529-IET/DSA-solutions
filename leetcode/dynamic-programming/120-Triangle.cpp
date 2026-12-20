class Solution {
public:
int pc( vector<vector<int>>& v,vector<vector<int>>& dp,int n,int m){
    if (m<0|| n<0 ||m >= v[n].size()) return INT_MAX;
       if (m==0 && n==0)
        return v[0][0];

        if (dp[n][m] != -1)
         return dp[n][m];
         
         return dp[n][m] = v[n][m] + min(pc(v,dp,n-1,m), pc(v,dp,n-1,m-1));
         
    }
    int minimumTotal(vector<vector<int>>& v) {
          int n =v.size();
        vector<vector<int>> dp(n);
       for(int i=0;i<n;i++){
        dp[i].assign(v[i].size(),-1); // triangle ke rows ke size ke according dp ki row bane aur sabme -1 se initialization ho jaye 
       }

        int ans=INT_MAX;
        for(int i=0;i<v[n-1].size();i++){
          ans=min(ans,pc(v,dp,v.size()-1,i));
        }

        return ans;
    }
};