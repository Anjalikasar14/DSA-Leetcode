class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        long long n = nums.size();
        long long sum =0;
        long long maxsum =0;
        long long l=0;
        unordered_map<int,int> mp;
        for(int i=0;i<k;i++){
            sum=sum+nums[i];
            mp[nums[i]]++;
        }
       if(mp.size() == k){
            maxsum = sum;
        }

        int r=k;
        while(r<n){
            sum=sum-nums[l];
            mp[nums[l]]--;

            if(mp[nums[l]] == 0){
                mp.erase(nums[l]);
            }

            sum=sum+nums[r];   
            mp[nums[r]]++;

            if(mp.size()==k){
            maxsum = max(maxsum,sum);
            }
            l++;
            r++;
        }
        return maxsum;
    }
};