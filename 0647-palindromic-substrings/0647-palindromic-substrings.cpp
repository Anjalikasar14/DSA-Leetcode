class Solution {
public:
    int countSubstrings(string s) {
        int l=0;
        int r=0;
        int count =0;
        int maxlen=0;
        int n = s.size();
        for(int i=0;i<s.size();i++){
        l=i;
        r=i;
        while(l>=0 && r<n && s[l]==s[r]){
            count++;
            l--;
            r++;
        }
        
        l=i;
        r=i+1;
        while(l>=0 && r<n && s[l]==s[r]){
            count++;
            l--;
            r++;
        }
        }
        return count;
    }
};