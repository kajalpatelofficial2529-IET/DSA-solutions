class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
         priority_queue<pair<long long, pair<int, int>>> pq;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
               long long sum=nums1[i]+nums2[j];
              if (pq.size() < k) {
                    pq.push({sum, {i, j}});
                } else if (sum < pq.top().first) {
                    pq.pop();
                    pq.push({sum, {i, j}});
                } else {
                    break; 
                }
            }
        }
  vector<vector<int>> v;
  for(int i=0;i<k;i++){
    v.push_back({nums1[pq.top().second.first],nums2[pq.top().second.second]});
    pq.pop();
  }    
  return v;
  

    }
};