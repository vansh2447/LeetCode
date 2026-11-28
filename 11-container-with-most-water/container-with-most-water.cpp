#include<algorithm>
class Solution {
public:
    
    int maxArea(vector<int>& height) {
        int len,lp=0,rp,max=0,m;
        len=height.size();
        rp=len-1;
        while (lp<rp){
            m=(min(height[lp],height[rp]))*(rp-lp);
            if (m>max)
                max=m;
            (height[lp]<height[rp])?lp++:rp--;    
        }
        return max;
    }
};