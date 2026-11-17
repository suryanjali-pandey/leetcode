class Solution {
public:
    vector<vector<int>> ans;

    void subset(int i,vector<int>& nums, vector<int>& v,int N){ //keep a vec v in which we store the ansers while performing the operation
        if(i==N){
            ans.push_back(v);//once whole iteration completed push ur ans vec to finalAns vec & return
            return;
        }
        v.push_back(nums[i]);//chose the ele to keep
        subset(i+1,nums,v,N); 
        v.pop_back();

        subset(i+1,nums,v,N);//didn't chose means no change in refrence parameter so no pop req
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int>v;
        int N=nums.size();
        subset(0, nums, v, N);
        
        return ans;
    }
};