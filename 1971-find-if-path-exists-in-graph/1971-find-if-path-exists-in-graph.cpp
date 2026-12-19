class Solution {
public:
    //....this is how graph would be given to me internally
    // bool isVisited(int N,vector<vector<int>>& edges,int s,int D){
    //     vector<int> g[N+1];
    //     for(int i =0;i<edges.size();i++){
    //         int u = edges[i][0], v=edges[i][1];
    //         g[u].push_back(v);
    //         g[v].push_back(u);  ....For undirected graph
    //     }
    // }
    
    // Write your BFS helper function here    
    void BFS(int s, int d, vector<vector<int>>& g,vector<bool>& vis){
        queue<int>q;
        q.push(s);
        vis[s]=true;
        while(q.size()>0){
            int u =q.front();
            q.pop();
            for(int i=0;i<g[u].size();i++){
                int v =g[u][i];
                if(vis[v]==false){
                    q.push(v);
                    vis[v]=true;
                }
            }
        }
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination){
        // 1. Create adjacency list
        vector<vector<int>> g(n);

        // 2. Add edges
        for (int i = 0; i < edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];
            g[u].push_back(v);
            g[v].push_back(u);
        }

        // 3. Create visited array
        vector<bool> vis(n, false);

        // 4. Call BFS and return result
        BFS(source, destination, g, vis);

        return vis[destination];
    }
};