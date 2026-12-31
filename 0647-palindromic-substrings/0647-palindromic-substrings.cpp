class Solution {
public:
    bool ispalindrome(string s){
        int n= s.size();
        for(int i=0;i<n;i++){
            if(s[i]!=s[n-i-1]){
                return false;
            }
        }
        return true;
    }
    int countSubstrings(string s) {
        int n =s.size();
        int count=0;
        for(int l=0;l<n;l++){
        for(int r=l;r<n;r++){
            string temp = s.substr(l,r-l+1);

            if(ispalindrome(temp)){
                count++;
            }
        }
        }
        return count;
    }
};