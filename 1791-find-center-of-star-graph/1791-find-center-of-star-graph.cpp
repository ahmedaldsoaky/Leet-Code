class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int freq[(int)1e5+45] = {0};
        int ans = 0, n = edges.size();
        for(auto &i : edges)
        {
            int l = i[0], r = i[1];
            freq[l]++;
            freq[r]++;
            // cout<<freq[l] <<' '<< freq[r] << endl;
        }
        if(freq[edges[n-1][0]] == n) ans = edges[n-1][0];
        if(freq[edges[n-1][1]] == n) ans = edges[n-1][1];
        return ans;
    }
};