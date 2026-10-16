class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue <int> pq;
        int n= nums.size();
        for(int i=0;i<n;i++){
            pq.push(nums[i]);
        }
        for(int i= 0 ;i<k-1;i++)//nums holds the original arr, pq hold modified heap & in pq u can't access pq[i]..& also it's not the heap i am imaginig(sorted & arranged like .sort in arr)
            pq.pop();

        return pq.top();
    }
};