class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n =rooms.size();
        vector<bool>vis(n,false);

        queue<int>q;

        vis[0]=true;//since 0 will always be unlocked
        q.push(0);

        int count=1;//1 room visited
        while(!q.empty()){
            int u =q.front();
            q.pop();
            // int count=1;//1 room visited
            for(int i =0;i<rooms[u].size();i++){
                int v = rooms[u][i];
                if(vis[v]==false){  //if not visited
                    vis[v]=true;    //visit
                    count++;        //inc the count since +1 room visited
                    q.push(v);    //add to queue , so i can explore the keys withhin it
                } 
            }
        }
        return count ==n;  //if count ==n means all room covered :)
    }
};