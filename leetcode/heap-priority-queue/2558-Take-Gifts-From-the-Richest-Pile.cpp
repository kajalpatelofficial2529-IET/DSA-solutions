class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
       priority_queue<int> pq;
        for (long long st:gifts){
            pq.push(st);
        }  
        while(k--){
           long long x=pq.top();
           pq.pop();
           long long ans;
           for(long long i=0;i*i<=x;i++){
            if(i*i<=x){
              ans=i;
            }
           }
           pq.push(ans);
       }
        long long a=0;
      while(pq.size()>0){
          a+=pq.top();
          pq.pop();  
        }  

     return a;
    }
};