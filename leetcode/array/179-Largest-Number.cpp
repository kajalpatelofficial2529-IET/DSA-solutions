class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string>s;
        for(int num:nums){
           string str=to_string(num);
           s.push_back(str);
        }
        sort(s.begin(),s.end(),[](const string& a, const string& b){
        return a + b > b + a;
        });
         if(s[0]=="0")return "0";
       string st="";
       for(const string& b:s){
       st+=b;
       }
       return st;
    }
};