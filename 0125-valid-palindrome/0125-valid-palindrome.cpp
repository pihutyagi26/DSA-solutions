class Solution {
public:
   bool check(char ch){
  if ((ch >= 'A' && ch <= 'Z') ||
    (ch >= 'a' && ch <= 'z') ||
    (ch >= '0' && ch <= '9')){
        return true ;
    }return false;
   }

    bool isPalindrome(string s) {
      int  i = 0 ;
      int  j= s.size()-1;
      while(i < j){
       if(!check(s[i])){
        i++;
       } 
       else if(!check(s[j])){
        j--;
       }
       else{
        if(tolower(s[i]) != tolower(s[j])){
            return false;
        }
        i++;
        j--;
       }
      }
       return true;
    
    }
    
};