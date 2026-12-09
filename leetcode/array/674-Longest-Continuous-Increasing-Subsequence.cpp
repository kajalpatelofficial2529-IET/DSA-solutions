class Solution {
public:
    int findLengthOfLCIS(vector<int>& nums) {
        int n=nums.size();
        int l=1;
        int best=1;
        for(int r=1;r<n;r++){
          if(nums[r]>nums[r-1]){
            l++;
            best=max(best,l);
          }
          else {
            l=1;
          }
        }
      return best;
    }
};