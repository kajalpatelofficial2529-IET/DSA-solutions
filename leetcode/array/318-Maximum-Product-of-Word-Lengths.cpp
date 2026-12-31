class Solution {
public:
    int maxProduct(vector<string>& w) {
        // Your code goes here
      int n=w.size();
      vector<int>v(n,0);
      for(int i=0;i<n;i++){
        for(char c:w[i]){
            int y=1<<(25-(c-'a'));
            v[i]=v[i]|y;
        }
      }
     int ans=0;
     for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if((v[i]&v[j])==0){
                int p=w[i].size()*w[j].size();
                ans=max(ans,p);
            }
        }
     }
  return ans;
    }
};