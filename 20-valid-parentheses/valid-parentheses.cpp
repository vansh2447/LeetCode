class Solution {
public:
    bool isValid(string s) {
        int l=s.length();
        stack <char> st;
        for (int i=0; i<l; i++){
            if (s[i]=='(' || s[i]=='[' || s[i]=='{')
                st.push(s[i]);
            else{
                if (st.empty())
                    return false;
                else{
                    if (s[i]==')' && st.top()!='(')
                        return false;
                    else if (s[i]==']' && st.top()!='[')
                        return false;
                    else if (s[i]=='}' && st.top()!='{')
                        return false;
                    st.pop();
                }
            }
        }
        return st.empty();
        }
};