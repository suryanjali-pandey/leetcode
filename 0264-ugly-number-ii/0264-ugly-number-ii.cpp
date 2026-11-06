class Solution {
public:
    int nthUglyNumber(int n) {
        int p2=0,p3=0,p5=0;
        vector<int> ans ={1};
        for(int i=1;i<n;i++){
            int fac_of_2=ans[p2]*2;
            int fac_of_3=ans[p3]*3;
            int fac_of_5=ans[p5]*5;

            int nxt_no_in_seq=min({fac_of_2,fac_of_3,fac_of_5});
            ans.push_back(nxt_no_in_seq);

            if(nxt_no_in_seq ==fac_of_2)
                p2++;
            if(nxt_no_in_seq ==fac_of_3)
                p3++;
            if(nxt_no_in_seq ==fac_of_5)
                p5++;

        }
        return ans[n-1];

    }
};