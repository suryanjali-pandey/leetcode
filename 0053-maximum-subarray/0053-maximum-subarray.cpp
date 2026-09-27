class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int sum=nums[0];
        int end = nums[0] ; //initalize all with 1st ele as per as (kandas algo) intializing with 0 won't work for -ve num
        for(int i=1;i<nums.size();i++){
           end= max(nums[i],end+nums[i]);//if sum is -ve then reinitalise the endMax sum with the upcoming nxt +ve ele or else keep on adding ; [store max of num[i] , 7{1st ele} or 7+(-8)=-1{sum of 1stand 0th ele}..means keep the maximum one and move to 2nd ele]
            sum = max(sum,end);    //return maxsum agr mil gya to nhi to 
        }
        return sum;
    }
};