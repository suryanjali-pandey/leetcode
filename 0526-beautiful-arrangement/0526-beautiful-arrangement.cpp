class Solution {
public:
    int c=0;
    void backtracking(int n,int pos, vector<int>visited){
        if(pos ==n+1){
            c++;
            return;
        }
        for(int i=1;i<=n;i++){
           if(visited[i]==-1 && (i%pos ==0 || pos%i==0)){
                visited[i] = 0;  //Mark as visited
                backtracking(n, pos + 1, visited);
                // c++;
                visited[i] = -1; //Backtrack
           }
        }
    }
    int countArrangement(int n) {
        vector<int>visited(n+1,-1);
        backtracking(n,1,visited);

        return c;
    }
};