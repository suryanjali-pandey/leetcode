class Solution {
public:
    int nthUglyNumber(int n) {
        int p2=0,p3=0,p5=0;     //init all the factors position from 0 though 0th pos is occupied by 1 , doesn't matter as loop starts from i=1 
        vector<int> ans ={1};
        for(int i=1;i<n;i++){
            int fac_of_2=ans[p2]*2; // kyuki ans[p2]would be = 1(ans[0])then *2 would give u fact of 2 and*2 and so on would give u nxt fact of tht which would come on nxt position(refer to last comment)
            int fac_of_3=ans[p3]*3;
            int fac_of_5=ans[p5]*5;

            int nxt_no_in_seq=min({fac_of_2,fac_of_3,fac_of_5});//min all off will the no coming nxt in seq
            ans.push_back(nxt_no_in_seq);

            if(nxt_no_in_seq ==fac_of_2) //if a fact of tht no is found inc the position kyuki uski ke (refer to 2nd comment)
                p2++;
            if(nxt_no_in_seq ==fac_of_3)
                p3++;
            if(nxt_no_in_seq ==fac_of_5)
                p5++;

        }
        return ans[n-1];

    }
};