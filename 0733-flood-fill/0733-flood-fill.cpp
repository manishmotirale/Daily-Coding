class Solution {
public:
    void dfs(vector<vector<int>>& image, int i, int j, int color,
             int orgColor) {

        // Base condition
        if (i < 0 || i >= image.size() || j < 0 || j >= image[0].size() ||
            image[i][j] != orgColor) {
            return;
        }

        image[i][j] = color;

        dfs(image, i - 1, j, color, orgColor); // Top
        dfs(image, i, j + 1, color, orgColor); // Right
        dfs(image, i + 1, j, color, orgColor); // Bottom
        dfs(image, i, j - 1, color, orgColor); // Left
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int color) {

        int orgColor = image[sr][sc];

        if (orgColor == color) {
            return image;
        }

        dfs(image, sr, sc, color, orgColor);

        return image;
    }
};
