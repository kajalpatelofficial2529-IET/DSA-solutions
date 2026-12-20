class Solution {
public:
 int pc( vector<vector<int>>& g,int m,int n,vector<vector<int>>& dp){
    if (m<0|| n<0) return INT_MAX;
       if (m==0 && n==0)
        return g[0][0];

        if (dp[m][n] != -1)
         return dp[m][n];
         
         return dp[m][n] = g[m][n] + min(pc(g, m - 1, n, dp), pc(g, m, n - 1, dp));
    }
    int minPathSum(vector<vector<int>>& g) {
         int m = g.size(), n = g[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        return pc(g, m - 1, n - 1, dp);
    }
};
