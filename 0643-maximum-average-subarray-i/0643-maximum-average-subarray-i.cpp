class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double sum =0;
        double maxsum = -DBL_MAX;
        int l=0;
        double maxavg = -DBL_MAX;

        for(int r=0;r<k;r++){
            sum = sum+nums[r];
        }
        maxsum = sum;
        for(int r=k;r<n;r++){
            sum = sum+nums[r];
            sum = sum-nums[l];
            maxsum = max(sum,maxsum);
            l++;
        }
        
        maxavg = maxsum/k;
        
        return maxavg;
    }
};