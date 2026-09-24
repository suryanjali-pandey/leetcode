class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>res(nums.size(),0);
        int prdt=1;
        int zeros = 0;
        int idx = -1;

        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
            zeros++;
            idx = i;
        } else
            prdt*=nums[i];
        }

        for(int i=0;i<nums.size();i++){
            // if(nums[i]!=0){
            // int x= prdt/nums[i];
            // res.push_back(x);}

            if(zeros == 0){
                res[i]= prdt/nums[i];
            } else if(zeros == 1){
                res[idx] = prdt;
            }
        }
        return res;
    }
    
};