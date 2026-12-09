class Solution {
public:
    int maxProduct(vector<int>& n) {
         int na=n.size();
       int best=n[0];
      int a=1;
      int b=1;
       for(int i=0;i<na;i++){
       if(a==0){a=1;}
       if(b==0){
        b=1;
       }
        a*=n[i];
        b*=n[na-i-1];
       best=max({best,a,b});
       }
      return best;
    }
};