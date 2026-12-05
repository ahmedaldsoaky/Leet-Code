class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char> st;
        for(char& c : s)
        {
            if(st.empty())st.push(c);
            else
            {
                char sc = st.top();
                if(abs(c - sc) == 1 || abs(c - sc) == 25) st.pop();
                else st.push(c);
            }
        }
        string res = "";
        while(!st.empty())res += st.top(), st.pop();
        reverse(res.begin(), res.end());
        return res;
    }
};