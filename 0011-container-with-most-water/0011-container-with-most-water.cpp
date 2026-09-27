class Solution {
public:
    int maxArea(vector<int>& height) {
        int l=0,r=height.size()-1;
        int ans =0;

        while(l<r){
            int w = r-l;
            int area = min(height[l],height[r])*w;
            ans = max(ans,area);

            if(height[l] <height[r])
                l++;
            else
                r--;
        }
        
        return ans;
    }
};