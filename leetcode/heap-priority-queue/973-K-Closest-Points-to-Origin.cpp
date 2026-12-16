class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& nums, int k) {
        priority_queue<pair<int, int>> pq;
          for(int i=0;i<nums.size();i++){
          int x=((nums[i][0]*nums[i][0])+(nums[i][1]*nums[i][1]));
                 pq.push({x,i});
              if(pq.size()>k){
                 pq.pop();
            }
            }
       vector<vector<int>> ans;
        while (!pq.empty()) {
            ans.push_back(nums[pq.top().second]);
            pq.pop();
        }
        
        return ans;

    }
};
