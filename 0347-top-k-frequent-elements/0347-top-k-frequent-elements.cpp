class Solution {
public:
    vector<int>ans;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>um;
        for(int i=0;i<nums.size();i++){
            um[nums[i]]++;
        }
        priority_queue<pair<int,int>>pq;
        for(auto it:um){
            pq.push({it.second,it.first});
        }
        for(int i =0;i<k;i++){
            //
            pair<int,int> x=pq.top();
            pq.pop();
            ans.push_back(x.second);
        }
        return ans;
    }
};