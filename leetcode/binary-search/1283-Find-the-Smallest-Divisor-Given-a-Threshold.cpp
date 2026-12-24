class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
       long long start=1;
       long long end=1;
       long long mid;
       int n=nums.size();
       for(long long p:nums){
        end=max(end,p);
       }
       int result=end;
        while(start<=end){
         mid=start+(end-start)/2;
          long long sum=0;
          for(int p:nums){
            sum+= ceil((double)p / mid);
          }
           if (sum <= threshold) {
                result = mid;
                end = mid-1; 
            } 
          else {
                start = mid + 1; 
            }
          
        }
        return result;
    }
};