class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
       sort(nums.begin(),nums.end());
        set<vector<int>> st;
        st.insert(vector<int>());
           for (int num:nums) {
            vector<vector<int>> current(st.begin(), st.end()); 
            for (auto vec : current) {
                vec.push_back(num);
                st.insert(vec);
            }
         }
         vector<vector<int>>vt(st.begin(),st.end());

         return vt;
    }
};