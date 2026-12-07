/*class Solution {
public:
    int minCostClimbingStairs(vector<int>& c) {
      // har ak path ka  previous path ka  minimum cost   
      // top down
      // thwn ham bottom up banayenge
      //  dp[i]  denotes cost of reach i
      int n= c.size();
        int dp[n];
        dp[0]=c[0];
        dp[1]=c[1];
        for(int i=2;i<n;i++){
            dp[i]=min(dp[i-1],dp[i-2])+c[i];
            // dp[i]=min(dp[i-1]+c[0],dp[i-2]+c[0]);
        }
        return min(dp[n-1],dp[n-2]);

    }
};

*/

class Solution {
public:
    int minCostClimbingStairs(vector<int>& c) {
      // har ak path ka  previous path ka  minimum cost   
      // top down
      // thwn ham bottom up banayenge
      //  dp[i]  denotes cost of reach i
      int n= c.size();
       int  a=c[0];
        int b=c[1];
        int d;
        for(int i=2;i<n;i++){
           d =min(a,b)+c[i];
           a=b;
           b=d;
            // dp[i]=min(dp[i-1]+c[0],dp[i-2]+c[0]);
        }
        return min(a,b);

    }
};





