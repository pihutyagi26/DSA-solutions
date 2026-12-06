class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i =0 ; 
        int j = i+1 ;
        int k = 1;
        while(j< nums.size()){
            if(nums[j] == nums[j-1]){
                j++;
                continue;
            }else{
                nums[i+1] = nums[j];
                k ++;
                i++;
                j++;
            }
        }
        return k;
    }
};