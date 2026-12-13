class Solution {
public:
    int helper(vector<int>& nums,int n,int i , vector<int>&dp){
        if(i>=n)    //no more houses left to rob, reached last one & > moved beyond last house
            return 0;
        if(dp[i]!=-1)
            return dp[i];
        int take = nums[i]+helper(nums, n, i+2,dp);
        int skip =helper(nums, n, i+1,dp);

        return dp[i]=max(take, skip);
    }
    int rob(vector<int>& nums) {
        int n= nums.size();
        vector<int>dp(n+1,-1);
        return helper(nums,n, 0 , dp);
    }
};