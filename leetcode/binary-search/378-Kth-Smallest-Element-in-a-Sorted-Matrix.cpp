class Solution {
public:
    int kthSmallest(vector<vector<int>>& matix, int k) {
        priority_queue<int>mp ;
        for(int i=0;i<matix.size();i++){
            for(int j=0;j<matix[0].size();j++){
                 mp.push(matix[i][j]);
                if(mp.size()>k){
                    mp.pop();
                }
                
               
            }
        }
      
   return mp.top();

    }
};