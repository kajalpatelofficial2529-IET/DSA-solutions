class Solution {
public:
    vector<int> closestPrimes(int l, int r) {
        vector<bool> v(r + 1);
        for (int i = 0; i <= r; i++) {
            v[i] = true;
        }
        v[0] = false;
        v[1] = false;
        for (int i = 2; i * i <= r; i++) {
            if (v[i] == true) {
                for (int j = i * i; j <= r; j += i) {
                    v[j] = false;
                }
            }
        }

        vector<int> ans;

        for (int i = l; i <= r; i++) {
            if (v[i] == true) {
                ans.push_back(i);
            }
        }
        vector<int> a(2);
        if (ans.size() <= 1) {
            a[0] = -1;
            a[1] = -1;
        } else {
            int minn = INT_MAX;
            for (int i = 1; i < ans.size(); i++) {
                if (ans[i] - ans[i - 1] < minn) {
                    minn = ans[i] - ans[i - 1];
                    a[0] = ans[i - 1];
                    a[1] = ans[i];
                }
            }
        }
        return a;
    }
};