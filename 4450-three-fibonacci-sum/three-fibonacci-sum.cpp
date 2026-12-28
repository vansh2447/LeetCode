class Solution {
public:
    bool threeFibonacciSum(int n) {
        int n0=0, n1=1, sum=0;
        while (sum<=n/2){
            if (2*sum==n) return true;
            sum=n0+n1;
            n0=n1;
            n1=sum;
        }
        return false;
    }
};