class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int m) {
       priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;
        for (int i = 0; i < nums.size(); i++) {
            pq.push({nums[i], i});
        }
      while (k--) {
            auto [val,idx]=pq.top();
            pq.pop();
            val *= m;
            nums[idx] = val; 
            pq.push({val, idx});
        }
        
        return nums;
    }
};