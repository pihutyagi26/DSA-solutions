class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int low  = 0 ;
        int len = -1;
        int n = fruits.size();
        unordered_map<int , int>f;

        for(int high  = 0 ; high < n ; high++ ){
            f[fruits[high]]++;
            
            while(f.size()> 2){
                f[fruits[low]]--;
                if(f[fruits[low]] == 0 ){
                    f.erase(fruits[low]);
                }
                low++;
            }
            len = max(high - low + 1, len);
        }
        return len;
    }
};