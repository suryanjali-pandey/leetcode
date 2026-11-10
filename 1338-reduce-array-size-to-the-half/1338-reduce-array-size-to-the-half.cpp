class Solution {
public:
    int minSetSize(vector<int>& arr) {
        unordered_map<int,int>um;
        for(int i =0;i<arr.size();i++){
            um[arr[i]]++;
        }
        priority_queue<int> pq;
        for(auto it : um){
            pq.push(it.second);
        }
        int count=0,rmv=0;
        while(rmv<(arr.size())/2){ //rmv=total of how many ele we have removed
            rmv+=pq.top(); //tell us total how much ele is removed from the arr [3->4 means total of 4ele removed and tht ele is 3]
            pq.pop();
            count++;
        }
        return count;
    }
};