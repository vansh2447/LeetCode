class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        set <char> chars;
        int i=0,j=0,n=0;
        while (j<s.length()){
            while (chars.find(s[j])!=chars.end()){
                chars.erase(s[i]);
                i++;
            }
            chars.insert(s[j]);
            n=max(n,j-i+1);
            j++;
        }
        return n;
    }
};