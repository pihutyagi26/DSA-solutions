class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int low = 0;
        int len, count =0 , sum = 0;
        int avg;

        for(int high = 0;high <arr.size() ; high++){
            sum += arr[high];
            
            if(high - low + 1 > k){
                sum -=arr[low];
                low++;
            }

            if(high - low + 1 == k){
                avg = sum / k;
            
            if(avg >= threshold)
                count ++;
            }
        }
        
        return count;
    }
};