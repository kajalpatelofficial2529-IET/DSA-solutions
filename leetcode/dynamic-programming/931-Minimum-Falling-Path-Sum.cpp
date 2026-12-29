class Solution {
public:
 int pc( vector<vector<int>>& g,int r,int c,vector<vector<int>>& dp){
   int n = g[0].size();
        if (c < 0 || c >= n) return 1e9;
        if (r==0) return g[0][c];
        if (dp[r][c] != INT_MAX) return dp[r][c];

        int up = pc(g, r - 1, c, dp);
        int upLeft = pc(g, r - 1, c - 1, dp);
        int upRight = pc(g, r - 1, c + 1, dp);

        return dp[r][c] = g[r][c] + min({up, upLeft, upRight});
    }
    int minFallingPathSum(vector<vector<int>>& g) {
          int m = g.size(), n = g[0].size();
        vector<vector<int>> dp(m, vector<int>(n, INT_MAX));
       int ans=INT_MAX;
       for(int i=0;i<m;i++){
        ans=min(ans,pc(g,m-1,i,dp));
       }
       return ans;
    }
};