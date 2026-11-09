class Solution {
public:
    vector<int>ans;
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>um;
        for(int i=0;i<nums.size();i++){
            um[nums[i]]++;
        }
        priority_queue<pair<int,int>>pq;
        for(auto it:um){    //auto decides the var type, it is var and we hv to iterate on um
            pq.push({it.second,it.first});
        }
        for(int i =0;i<k;i++){
            pair<int,int> x=pq.top();
            pq.pop();
            ans.push_back(x.second);//we hv to return all the no. till kth position from begning in decreasing order of their freq 
        }
        return ans;
    }
};