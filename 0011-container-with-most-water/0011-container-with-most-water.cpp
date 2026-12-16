class Solution {
public:
    int maxArea(vector<int>& h) {
        int  i =0 ;
        int n = h.size();
        int j = n-1;
        int maxWater = INT_MIN;
        while(i <= j){
            int ht= min(h[i] , h[j]);
            int wt = j-i;
            int currWater = ht*wt;
            maxWater = max(currWater , maxWater);
           if(h[i] <h[j] ? i++ : j--);
        }
        return maxWater;
    }
};