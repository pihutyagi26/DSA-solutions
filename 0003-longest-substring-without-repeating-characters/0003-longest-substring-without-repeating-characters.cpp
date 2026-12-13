class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char , int> f;
        int low =0 ;
             int count =0;
             int len ;
        for(int high = 0 ;high < s.size() ;high++){

            f[s[high]]++;

            while(f[s[high]] > 1){
                f[s[low]]--;
                low++;
            }
           
                len = high - low +1;
                count = max(len, count);
            

        }
        return count;
    }
};