class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int n = nums.size();
        int maxsum =0;
        int l =0;
         unordered_set<int> st;
          int sum =0;
        for(int r=l;r<n;r++){
            while(st.find(nums[r])!=st.end()){
                st.erase(nums[l]);
                sum=sum-nums[l];
                l++;
            }
            st.insert(nums[r]);
            sum= sum + nums[r];
            maxsum = max(maxsum,sum);
            
        }

        return maxsum;
    }
};