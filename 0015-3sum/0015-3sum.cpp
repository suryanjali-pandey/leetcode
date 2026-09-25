class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());
        for(int i =0;i<nums.size()-1;i++){
             if (i > 0 && nums[i] == nums[i - 1]) //skip duplicate 'i's
                continue;
            int j=i+1;
            int k=nums.size()-1;

            while(j<k){
                int sum  = nums[i]+nums[j]+nums[k];
                if(sum<0)
                    j++;
                else if(sum>0)
                    k--;
                else{
                    //return vector of vec
                        ans.push_back({nums[i],nums[j],nums[k]});
                    j++;
                    k--;

                    while(j<k && nums[j]==nums[j-1]) 
                        j++;
                    while(j<k && nums[k]==nums[k+1])
                        k--;
                }

            }
        }
         return ans;
        


    //     vector<vector<int>> ans;
    //    int sum=0;
    //    int n= nums.size();
    //    for(int i =0;i<=n-1;i++){
    //         for(int j=i+1;j<=n-1;j++){
    //             sum= nums[i]+nums[j];
    //             if(sum==num[i])
    //                 return {i,j,k};
    //         }
    //    }
    //    return ans;
    }

};