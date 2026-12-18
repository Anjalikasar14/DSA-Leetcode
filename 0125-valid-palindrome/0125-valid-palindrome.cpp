class Solution {
public:
    bool check(string &s,int left,int right){

        if(left>=right){
            return true;
        }
        if(!isalnum((unsigned char)s[left])){
            return check(s,left+1,right);
        }
        if(!isalnum((unsigned char)s[right])) {
            return check(s, left, right - 1);
        }
        if(tolower((unsigned char)s[left]) != tolower((unsigned char)s[right])){
            return false;
        }

        return check(s,left+1,right-1);
    }
    
    bool isPalindrome(string s) {
       return check(s,0,s.size()-1);
    }
};