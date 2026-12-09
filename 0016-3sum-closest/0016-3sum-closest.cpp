class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int result ; 
        int n = nums.size();
        int max_diff = INT_MAX;
        sort(nums.begin(), nums.end());
        for(int i =0 ; i< n-2 ;i++){
            int j = i+1;
            int k = n-1;
            while(j < k){
                 int sum = nums[i] + nums[j] + nums[k];
                int diff = abs(sum - target);
                if( diff < max_diff){
                    max_diff = diff;
                    result  = sum ;
                }
                if(sum == target ){
                    return sum;
                }
                 else if (sum > target ){
                    k--;
                }
                else{
                    j++;
                }
            }
        }
        return result;
    }
};