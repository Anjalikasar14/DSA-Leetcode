class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left=0;
        int maxlen=0;
        unordered_set<char> st;
        for(int r =0;r<s.size();r++){
            if(st.find(s[r])==st.end()){
                st.insert(s[r]);
            }else{
                while(st.find(s[r])!=st.end()){
                    st.erase(s[left]);
                    left++;
                }
                 st.insert(s[r]);
            }
            maxlen= max(maxlen,r-left+1);
    }
    return maxlen;
    }
};