class Solution {
public:
    int trailingZeroes(int n) {
        int count = 0;
        for (int i=n; i >=1; i--) {
            int j=i;
            while (j>0) {
                if (j% 5 == 0) {
                    count++;
                    j=j/5;
                }
                 else {
                    break;
                  }
            }
        }
        return count;
    }
};