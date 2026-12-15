class Solution {
public:
    bool helper(vector<int>&nums,int n,int i, vector<vector<int>>&dp,int target){
        if(target==0)
            return true;
        if(i>=n)
            return false;
        if(dp[i][target]!= -1)
            return dp[i][target];
        bool take =false;
        if(nums[i]<=target)
            take = helper(nums,n,i+1,dp,target-nums[i]);
        bool skip = helper(nums,n,i+1,dp,target);

        return dp[i][target]= (take || skip);
    }
    bool canPartition(vector<int>& nums) {
        int n= nums.size();
        int sum=0;
        for(int i =0;i<n;i++){
            sum+=nums[i];
        }
        if(sum%2!=0)
            return false;
        int target =sum/2;


        vector<vector<int>> dp(n,vector<int>(target+1,-1));
        return helper(nums, n,0,dp,target);
    }
};
