class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map <char, int> lastSeen;
        int i=0,n=0;
        for (int j=0;j<s.length();j++){
            char c=s[j];
            if (lastSeen.find(c)!=lastSeen.end() && lastSeen[c]>=i)
                i=lastSeen[c]+1;
            n=max(n,j-i+1);
            lastSeen[c]=j;
        }
        return n;
    }
};