class Solution {
public:
    int earliestFullBloom(vector<int>& plantTime, vector<int>& growTime) {
        int n=plantTime.size();
        priority_queue<pair<int,int>> mxh;
        for(int i=0;i<n;i++){
            mxh.push({growTime[i],plantTime[i]}); //desending order of growth time
        }
        int ans=0,start=0;
        while(mxh.size()>0){
            pair<int,int>seed = mxh.top();  //
            mxh.pop();
            ans=max(ans,start+seed.first+seed.second); //max of [all the plants blooms at end] 
                                                       //time taken to bloom = start from 0 to plantation time and growth time then 🌸;)
            start =start+seed.second;   //nxt plantation can only happen after one is done with planting
        }
        return ans;
    }
};