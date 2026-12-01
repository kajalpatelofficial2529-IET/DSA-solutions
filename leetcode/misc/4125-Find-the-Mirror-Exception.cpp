class Solution {
    int reversestr(int x){
        string s=to_string(x);
        reverse(s.begin(),s.end());
        int k=stoi(s);
        return k;
    }
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int ,bool>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=true;
        }
       int ans=-1;
       for(int i=0;i<nums.size();i++){
          int m=reversestr(nums[i]);
          if(mp[m]==true){
            continue;
          }
          else{
            ans=nums[i];
            break;
          }
       }

       return ans;

    }
};