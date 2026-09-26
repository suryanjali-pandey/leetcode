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

                    while(j<k && nums[j]==nums[j-1]) //since in else part u r inc j and dec k 'j<k' condition req
                        j++;
                    while(j<k && nums[k]==nums[k+1])
                        k--;
                }

            }
        }
         return ans;
    }

};