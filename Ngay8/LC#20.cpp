class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[')
            {
                st.push(s[i]);
            }
            else
            {
                if (st.empty()) return 0;
                if (st.top() == '(' && s[i] != ')') return 0;
                if (st.top() == '{' && s[i] != '}') return 0;
                if (st.top() == '[' && s[i] != ']') return 0;
                st.pop();
            }
        }
        if (!st.empty()) return 0;
        return 1;
    }
};