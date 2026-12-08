
class Solution {
public:
    int getVal(int i, vector<int>& dp) {
        if (i == 0) return 0;
        if (i == 1) return 1;
        if (dp[i] != -1) return dp[i];

        if (i % 2 == 0) {
            return dp[i] = getVal(i / 2, dp);
        } else {
            return dp[i] = getVal(i / 2, dp) + getVal(i / 2 + 1, dp);
        }
    }

    int getMaximumGenerated(int n) {
        vector<int> dp(n + 1, -1);
        int best = 0;
        for (int i = 0; i <= n; i++) {
            best = max(best, getVal(i, dp));
        }
        return best;
    }
};
