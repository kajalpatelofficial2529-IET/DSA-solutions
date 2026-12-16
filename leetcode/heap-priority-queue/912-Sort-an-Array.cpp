class Solution {
public:
     void insert(vector<int>&pq,int value){
        pq.push_back(value);
        int idx=pq.size()-1;
        while(idx>0 && pq[(idx-1)/2]>pq[idx]){
            swap(pq[idx],pq[(idx-1)/2]);
            idx=(idx-1)/2;
        }
     }
       int popMin(vector<int>& pq) {
        int minn= pq[0];         
        pq[0] = pq.back();        
        pq.pop_back();
        int i = 0;
        int n = pq.size();
        while (true) {
            int l = 2 * i + 1;
            int r = 2 * i + 2;
            int s = i;

            if (l< n && pq[l] < pq[s]) {
                s= l;
            }
            if (r < n && pq[r] < pq[s]) {
                s = r;
            }
            if (s!= i) {
                swap(pq[i], pq[s]);
                i= s;
            } else {
                break;
            }
        }
        return minn;
    }
    vector<int> sortArray(vector<int>& nums) {
        int n=nums.size();
       vector<int>pq;
          for(int i=0;i<n;i++){
           insert(pq,nums[i]);
        }
      vector<int>ans;
        while (!pq.empty()) {
            ans.push_back(popMin(pq));
        }

        return ans;
    }
};