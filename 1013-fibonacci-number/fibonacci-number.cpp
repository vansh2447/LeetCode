class Solution {
public:
    int fib(int n) {
        int n0=0, n1=1, ans=0;
        if (n==0) return n0;
        if (n==1) return n1;
        for (int i=0; i<n-1; i++){
            ans=n0+n1;
            n0=n1;
            n1=ans;
        }
        return ans;
    }
};