class Solution {
public:
int ans =0;
    void bfs(vector<vector<int>>& grid,queue<pair<int,int>>& q, int& Cfresh){
        int m = grid.size();
        int n = grid[0].size();

        int x[] = {-1, 1, 0, 0};
        int y[] = {0, 0, -1, 1};
        int mint = 0;
        while(!q.empty() && Cfresh >0){ //till time q is not empty ans also if fresh orgs r left to spoil
            int sz = q.size();
            for(int k=0;k<sz;k++){  
                int i =q.front().first;
                int j =q.front().second;
                q.pop();    //pop the rotten org and check if any fresh left around
                for(int l=0;l<4;l++){
                    int ni = i + x[l];
                    int nj = j + y[l];

                    if(ni >= 0 && nj >= 0 && ni < m && nj < n && grid[ni][nj] == 1) {//if any fresh org within grid
                        grid[ni][nj] = 2;//spoil it
                        Cfresh--;   //dec count
                        q.push({ni,nj});//push new rotten once to spoil other
                    }
                }
            } mint++;
        }
        if (Cfresh == 0)
            ans=mint;
        else
            ans=-1;    
    }
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int,int>>q;
        int Cfresh=0;

        for(int i =0;i<n;i++){  //push all the rotten oranges in queue
            for(int j=0;j<m;j++){
                if(grid[i][j]==2)//if rotten push in queue & also keep the count of fresh orgs
                    q.push({i,j});
                else if(grid[i][j]==1) 
                    Cfresh++;    
            }
        }
        if(Cfresh==0)
            return 0;
        bfs(grid, q,Cfresh);

        return ans;
    }
};


