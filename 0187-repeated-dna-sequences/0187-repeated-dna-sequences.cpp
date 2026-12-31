class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        if(s.size() < 10) return {};
        unordered_map<string, int> mp;
        int n = s.size();
        for(int i = 0; i < n-9; i++)
        {
            string str = "";
            for(int j = 0; j < 10; j++)
                str+=s[j+i];
            mp[str]++;
        }
        vector<string> ans;
        for(auto& [i, j] : mp)
            if(j > 1) ans.push_back(i);
        return ans;
    }
};