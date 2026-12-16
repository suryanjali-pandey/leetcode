class Solution {
public:
    vector<string>ans;
    void backtracking(int n,int Copen, int Cclose,string curr){
        if (Copen == n && Cclose == n){
            ans.push_back(curr);
            return;
        }
        if (Copen <n)
            backtracking(n,Copen+1,Cclose,curr+'(');
        if(Cclose<Copen)    //1st u put open..so CountOfOpen should alwys be > Cclose
            backtracking(n,Copen,Cclose+1,curr+')');
            return;
    }
    vector<string> generateParenthesis(int n) {
        string curr; int Copen=0,Cclose=0;
        backtracking(n,0,0,curr);
        return ans;
        
    }

};