class Solution {
public:
    bool isPalindrome(string s) {
      int st=0;
      int e=s.length()-1;
        
    while(st<e){
        if(!isalnums[st])){
            st++;
        }
        else if(!isalnum(s[st])){
            e--;
        }else{
            if(tolower(s[st])!=tolower(s[e])){
                return false;
            }
            s++;
            e--;
        }
    }
    return true;
    }
};