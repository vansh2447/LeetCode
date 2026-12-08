class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map <char, int> lastSeen;
        int i=0,n=0;
        for (int j=0;j<s.length();j++){
            if (lastSeen.find(s[j])!=lastSeen.end() && lastSeen[s[j]]>=i)
                i=lastSeen[s[j]]+1;
            n=max(n,j-i+1);
            lastSeen[s[j]]=j;
        }
        return n;
    }
};