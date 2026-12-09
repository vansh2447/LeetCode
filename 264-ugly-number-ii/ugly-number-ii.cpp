class Solution {
public:
    int nthUglyNumber(int n) {
        vector <int> ugly(n);
        ugly[0]=1;
        int index2=0, index3=0, index5=0;
        int mult2=2, mult3=3, mult5=5;
        for (int i=1; i<n; i++){
            int next=min(mult2, min(mult3, mult5));
            ugly[i]=next;
            if (next==mult2){
                index2++;
                mult2=ugly[index2]*2;
            }
            if (next==mult3){
                index3++;
                mult3=ugly[index3]*3;
            }
            if (next==mult5){
                index5++;
                mult5=ugly[index5]*5;
            }
        }
        return ugly[n-1];
    }
};