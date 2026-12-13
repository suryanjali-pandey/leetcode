class Solution {
public:

    int helper(int n, int i, vector<int>& dp){
        if(i == n)      // reached the destination and got a valid way
            return 1;   //dp[i] stores no of ways from tht idx , while i checks whether reached the destination 
        if(i>n)         //crossed destination , but invalid
            return 0;
        if(dp[i]!=-1)   //coming for 2nd time ..use the value
            return dp[i];
        int stepone = helper(n,i+1,dp);    //else do this 
        int steptwo =helper(n,i+2,dp);

        return dp[i] = stepone+steptwo;
        
    }
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        return helper(n,0,dp);

    }
};