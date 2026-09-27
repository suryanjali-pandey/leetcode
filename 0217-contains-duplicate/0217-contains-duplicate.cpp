#include <unordered_map>

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        // unordered_map<int,int> um;
        // for(int i =0;i<nums.size();i++){
        //     um[nums[i]]++; //um[num[i]] : key and ++ value of tht key
        //     if(um[nums[i]] >=2)
        //         return true;
        // }
        // return false;

        unordered_set <int> us; // using hashset (above using map)
    //     for(int i = 0;i<nums.size();i++){
    //         us.insert(nums[i]);
    //     }
    //     if(us.size() == nums.size())
    //         return false;
    //     else 
    //         return true;
    // }

        for(int x : nums) {
        if(us.find(x) != us.end())
            return true;    // already exists → duplicate

        us.insert(x);
        }
        return false;
    }
};