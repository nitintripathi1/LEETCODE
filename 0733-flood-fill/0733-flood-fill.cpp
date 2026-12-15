class Solution {
public:
    void dfs(vector<vector<int>>& image, int i, int j,
             int color, int oldColor, int m, int n) {

        if(i < 0 || i >= m || j < 0 || j >= n ||
           image[i][j] != oldColor) {
            return;
        }

        image[i][j] = color;

        dfs(image, i-1, j, color, oldColor, m, n);
        dfs(image, i+1, j, color, oldColor, m, n);
        dfs(image, i, j-1, color, oldColor, m, n);
        dfs(image, i, j+1, color, oldColor, m, n);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        int m = image.size();
        int n = image[0].size();

        int oldColor = image[sr][sc];

        if(oldColor == color) return image;

        dfs(image, sr, sc, color, oldColor, m, n);

        return image;
    }
};