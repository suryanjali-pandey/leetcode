class Solution {
public:

    void bfs(int start,vector<vector<int>>& isConnected,vector<bool>&vis ){
        queue<int>q;
        // start[0]=1;
        
        vis[start]=true;
        q.push(start);

        while(!q.empty()){
            int u=q.front();
            q.pop();
            
            for(int i =0;i<isConnected.size();i++){
                if(isConnected[u][i]==true && vis[i]==false){//if i is not visited already and city i is connected to u 
                    vis[i]=true;
                    q.push(i);
                }
            }
            
        }
        
    }

    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector<bool>vis(n, false);
        int count =0;
        for(int i =0;i<n;i++){
            if(vis[i]== false){
                count++;
                 bfs(i,isConnected, vis);
            }
           
        }
        return count;
    }
};