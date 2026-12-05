class Solution {
public:
    string resultingString(string s) {
        string m = s;
        vector<int> prev(s.size(), -1);
        f(0, 1, m, prev);
        cout<<m<<endl;
        string res = "";
        for(char& c : m) if(c != '0') res += c;
        return res;
    }
    void f(int i, int j, string &s, vector<int>& prev)
    {
        if(j >= s.size()) return;
        if(i < 0)
        {
            prev[j] = -1;
            f(j, j+1, s, prev);
            return;
        }
        if(abs(s[j] - s[i]) == 1 || abs(s[j] - s[i]) == 25)
        {
            s[i] = s[j] = '0';
            f(prev[i], j + 1, s, prev);
        }
        else
        {
            prev[j] = i;
            f(j, j+1, s, prev);
        }
            
    }
};