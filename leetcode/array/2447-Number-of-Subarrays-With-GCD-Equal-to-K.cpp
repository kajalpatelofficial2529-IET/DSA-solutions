class Solution {
public:
    int gcd(int &a,int &b){
        int r=a%b;
        if(r==0){
            return b;
        }
        return  gcd(b,r);
    }
    int subarrayGCD(vector<int>& nums, int k) {
        int n=nums.size();
     int ans=0;
  for(int i=0;i<n;i++){
  int x=nums[i];
  for(int j=i;j<n;j++){
    x=gcd(x,nums[j]);
    if(x==k){
    ans++;
    }
    }
  }

    return ans;

    }
};

/*
int ans=0;
  for(int i=0;i<n;i++){
  int x=nums[i];
  for(int j=i;j<n;j++){
    x=gcd(x,nums[j]);
    if(x==k){
    ans++;
    }
    }
  }
*/
