// class Solution {
// public:
//     int rob(vector<int>& n) {
//         int x= n.size();
//         if(x==0)return 0;
//         if(x==1)return n[0];

        
//         int a=0;
//         int b=n[0];
//         int c=max(a,b);
//         for(int i=1;i<n.size();i++){
//             c=max(a+n[i],b);
//            a=b;
//            b=c;
//         }
//         return c;
//     }
// };

// class Solution {
// public:
//       int maxloot( int x,int a, int b,int c, vector<int>& n){
//         if(x==n.size())return c;
//          c=max(a+n[x],b);
//            a=b;
//            b=c;
//           return  maxloot( x+1, a, b,c, n);

//       }
//     int rob(vector<int>& n) {
//         int x= n.size();
//         if(x==0)return 0;
//         if(x==1)return n[0];
//         int a=0;
//         int b=n[0];
//         int c=max(a,b);
//         return  maxloot(1 , a,  b, c, n);
     
//     }
// };


class Solution {
 public:
    int rob(vector<int>& n) {
        int a=0;
        int b=0;
        int c=0;
        int x=n.size();
        for(int i=x-1;i>=0;i--){
          c=max(a+n[i],b);
           a=b;
           b=c;
        }
        return c;
    }
};