class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector <int> lastSeen(128,-1);
        int i=0, n=0, l=s.length();
        if (l==0)
            return 0;
        for (int j=0; j<l; j++){
            i=max(i, lastSeen[s[j]]+1);
            n=max(n,j-i+1);
            lastSeen[s[j]]=j;
        }
        return n;
    }
};