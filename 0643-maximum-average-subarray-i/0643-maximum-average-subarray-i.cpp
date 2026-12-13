class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int low =0 ;
        int len;
        int sum =0 ;
        double avg;
        double res =INT_MIN;
        for(int high = 0 ; high < nums.size() ; high++){
            sum += nums[high];
            len = high - low + 1;

            if(len > k){
                sum -= nums[low];
                    low++;

                }
                
                if(high - low +1 == k){
                    double avg = double(sum)/ k;
                    res = max(avg,res);
                }
            
        }
        return res;
    }
};