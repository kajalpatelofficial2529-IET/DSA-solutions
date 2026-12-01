class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        bool present[101] = {false};

        for (int i = 0; i < nums.size(); i++) {
            present[nums[i]] = true;
        }

        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            int rev = 0;

            while (num > 0) {
                rev = rev * 10 + num % 10;
                num = num / 10;
            }

            if (present[rev] == false) {
                return nums[i];
            }
        }

        return -1;
    }
};
