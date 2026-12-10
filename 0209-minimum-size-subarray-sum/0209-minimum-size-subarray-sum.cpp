class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int low = 0 ;
        int high  = 0;
        int n  = nums.size();
        int sum = 0;
        int len = INT_MAX;

        while(high  <  n ){
            sum += nums[high];

            while(sum >= target){
                len = min(high-low+1 , len);
                sum  = sum - nums[low];
                low++;
            }
             high++;

        }
         if(len == INT_MAX) {
            return 0;
        }
       return len;

    }
};