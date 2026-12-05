class Solution {
public:
    string resultingString(string s) {
        int i = 0, j = 1, n = s.size();
        vector<int> prev(n, -1);
        while(j < n)
        {
            if(i < 0)
            {
                prev[j] = -1;
                i = j, j = j + 1;
            }
            else if(abs(s[i] - s[j]) == 1 || abs(s[i] - s[j]) == 25)
            {
                s[i] = s[j] = '0';
                i = prev[i];
                j++;
            }
            else
            {
                prev[j] = i;
                i = j, j++;
            }
        }
        string res = "";
        for(char& c : s) if(c != '0') res += c;
        return res;
    }
};