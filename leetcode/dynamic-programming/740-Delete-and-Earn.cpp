class Solution {
public:
     unordered_map<int,int>mp;
    int f(int n,vector<int>&t){
        if(n==0)return 0;
        if(n==1){
            return mp[1];
        }
        if(t[n]!=-1){
            return t[n];
        }
        return  t[n]=max(mp[n]+f(n-2,t)  ,f(n-1,t));
    }
    int deleteAndEarn(vector<int>& nums) {
         int maxx=0;
         for(int x : nums){
           maxx = max(x, maxx);
           mp[x] += x;
           }
         
       int  n=nums.size();
        vector<int>t(maxx+1,-1);
          return f(maxx,t);

    }
};



