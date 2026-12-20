
class Solution {
public:

    long long pc(vector<vector<long long>>& dp, int i, int j,
                 vector<vector<int>>& obs) {

        int m = obs.size();
        int n = obs[0].size();

        if (i>=m || j>=n) {
            return 0;
        }
        if (obs[i][j] == 1) {
            return 0;
        }
        if (i == m-1 && j == n-1) {
            return 1;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        long long a = pc(dp, i+1, j, obs);
        long long b = pc(dp, i, j+1, obs);

        dp[i][j] = a + b;

        return dp[i][j];
    }

    int uniquePathsWithObstacles(vector<vector<int>>& obs) {

        int m = obs.size();
        int n = obs[0].size();

        vector<vector<long long>> dp(
            m, vector<long long>(n, -1)
        );

        return (int)pc(dp, 0, 0, obs);
    }
};
