class Solution {
public:
    int climbStairs(int n) {
        int n1=1, n2=2, ans=0;
        if (n==1) return n1;
        if (n==2) return n2;
        for (int i=0; i<n-2; i++){
            ans=n1+n2;
            n1=n2;
            n2=ans;
        }
        return ans;
        
    }
};