class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k =1 ;
        int i= 0 ;
        int j =i+1;
        while(j < nums.size()){
            if(nums[j-1] == nums[j]){
                j++;
            }
            else if(nums[j-1] != nums[j]){
                nums[i+1]= nums[j];
                k++;
                j++;
                i++;
            }
        }
        return k;
    }
};