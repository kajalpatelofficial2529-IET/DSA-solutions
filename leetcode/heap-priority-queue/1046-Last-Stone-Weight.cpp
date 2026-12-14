class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq;
        for (int st:stones){
            pq.push(st);
        }
         int x;
        while(pq.size()>1){
             x=pq.top();
             pq.pop();
            int y=pq.top();
            pq.pop();
            if(x==y){
               continue;
            }
            else{
                x=abs(x-y);
                pq.push(x);
            }
        }
      return pq.empty() ? 0 : pq.top();
    }
};