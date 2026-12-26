class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        priority_queue<long long, vector<long long>,greater<long long>> pq;
        for(long long x:nums){
            if(x<k){
                pq.push(x);
            }
        }
        long long cnt=0;
        while(pq.size()>=2 && pq.top()<k){
         long long x=pq.top();
          pq.pop();
          long long y=pq.top();
          pq.pop();
          long long z=(min(x,y)*2+max(x,y));
            if (z < k) pq.push(z);
            cnt++;
        }
       
        return cnt + (pq.empty() ? 0 : 1);
    }
};