class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
         unordered_map<string,int> freq;
        for(auto word: words) {
            freq[word]++;
        }

        vector<pair<string,int>> match;

        for(auto x: freq) {
            match.push_back({x.first, x.second});
        }

        sort(match.begin(), match.end(), [](const auto&a, const auto&b){
            if(a.second == b.second) {
                return a.first < b.first;
            } else {
                return a.second > b.second;
            }
        });

        vector<string> ans;

        for(int i=0;i<k;i++) {
            ans.push_back(match[i].first);
        }

        return ans;
    }
};
 