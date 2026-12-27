class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n=nums.size();
       int p0=0;
       int p2=n-1;
       int i=0;
       while(i<=p2){
        if(nums[i]==0){
            swap(nums[i],nums[p0]);
            p0++;
            i++;
        }
        else if(nums[i]==2){
            swap(nums[p2],nums[i]);
            p2--;
        }
        else{
            i++;
        }
       }
      
    }
};