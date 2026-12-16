class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& sc) {
        int n=sc.size();
        vector<string>s(n);
        priority_queue<pair<int, int>> pq;
        for(int i=0;i<n;i++){
            pq.push({sc[i],i});
        }

        int cnt=1;
        while(pq.size()>0){
            if(cnt==1){
                s[pq.top().second ]="Gold Medal";
            }
            else if(cnt==2){
                s[pq.top().second ]="Silver Medal"; 
            }

            else if(cnt==3){
                s[pq.top().second ]="Bronze Medal";
            }

            else{
                s[pq.top().second ]=to_string(cnt);
            }
            pq.pop();
            cnt++;
        }

        return s;
    }
};