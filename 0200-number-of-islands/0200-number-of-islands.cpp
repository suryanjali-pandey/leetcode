class Solution {
public:
    void dfs(int i, int j, vector<vector<char>>& grid,int n ,int m ){

        if(i<0|| j<0||i>=n||j>=m ||grid[i][j]=='0'){
            return ;
        }
        grid[i][j]='0'; //no need of vis[], simply turn them 0 once visited

        int x[]={-1, 1, 0, 0};  //optimised way rather calling those funs agn
        int y []={0,0,-1, 1};
        for(int l =0;l<4;l++){  //l<4 cuz allowded to move in 4 direction...3 diagnol 1s means 3 diff islands
            dfs(i+x[l],j+y[l],grid, n, m );
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();    //rows
        int m = grid[0].size(); //col

        int count=0;
        for(int i =0;i<n;i++){
            for(int j =0;j<m;j++){  //transverse every grid and if found 1 means got my new island
                if(grid[i][j]=='1'){
                    dfs(i,j,grid,n,m);  //then call dfs all it's node gets transversed
                    count++;    //count it is 1 and proceed
                }
            }
        }
        return count;
    }
};