// 0-n-2 loot house robber
//1-n-1  loot house robber
// dono me best loot

// second approach 3 case bna lo 
class Solution {
 public:
     int loot(vector<int>& n ,int start,int end) {
        int a=0;
        int b=0;
        int c=0;
        for(int i=end;i>=start;i--){
          c=max(a+n[i],b);
           a=b;
           b=c;
        }
        return c;
    }

    int rob(vector<int>& n) {
     int x=n.size();
     if(x==1)return n[0];
     if(x==2)return max(n[0],n[1]);
       return max(loot(n,0,x-2),loot(n,1,x-1));
    }
};