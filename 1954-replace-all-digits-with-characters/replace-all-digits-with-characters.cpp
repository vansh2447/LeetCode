class Solution {
public:
    string replaceDigits(string s) {
        char n;
        int l=s.length();
        for (int i=1; i<l; i+=2){
            n=s[i]-'0';
            s[i]=s[i-1]+n;
        }
        return s;
    }
};