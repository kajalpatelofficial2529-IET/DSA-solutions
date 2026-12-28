class Solution {
public:
    double myPow(double x, int n) {
        long long N=n;
         if (N < 0) {
            N=-N;
        }
         long double base = x;
        long double ans=1;
       while(N>0){
        if(N&1){
            ans*=base;
        }
        base=base*base;
        N=N>>1;
       }
       if (n<0) {
            return (double)(1.0 / ans);
        }
        return (double)ans;
    }
};