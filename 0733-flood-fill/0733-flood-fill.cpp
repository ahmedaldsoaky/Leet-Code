class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if (image[sr][sc] == color)
            return image;
        floodFill(image, sr, sc, image[sr][sc], color);
        return image;
    }
    void floodFill(vector<vector<int>>& image,
        int sr, int sc, int curColor, int color) {
        if(!isValid(image.size(), image[0].size(), sr, sc) 
            || image[sr][sc] != curColor)
            return;
        image[sr][sc] = color;
        int dx[] = {0, 1, 0, -1};
        int dy[] = {1, 0, -1, 0};
        for(int i = 0; i < 4; i++)
            floodFill(image, sr + dx[i], sc + dy[i], curColor, color);
    }
    bool isValid(int n, int m, int sr, int sc)
    {
        return sr >= 0 && sr < n && sc >= 0 && sc < m;
    }
};