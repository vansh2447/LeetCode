class Solution {
public:
    bool checkString(string s) {
        int i=0, l=s.length();
        while (i<l){
            if (s[i]=='b'){
                i++;
                break;
            }
            i++;
        }
        while (i<l){
            if (s[i]=='a')
                return false;
            i++;
        }
        return true;
    }
};