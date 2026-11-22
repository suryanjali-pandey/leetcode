class Solution {
public:
    int c=0;
    void AllPossibleSum(int i, int s,vector<int>& nums,int target){
        if(i==nums.size()){
            if(s== target){
                c++;}
            return;
        }    
        AllPossibleSum(i+1,s+nums[i],nums,target);
        AllPossibleSum(i+1,s-nums[i],nums,target);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        AllPossibleSum(0,0,nums,target);
        return c;
    }
};