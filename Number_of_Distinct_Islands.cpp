#include <iostream>
#include <set>
#include <vector>
using namespace std;

// Number of Distinct Islands
// TC: O(N*M) SC: O(N*M)
void dfs(int row, int col, vector<vector<bool>> &vis,
         vector<vector<char>> &grid, vector<pair<int, int>> &vec, int row0,
         int col0) {

    int n = grid.size();
    int m = grid[0].size();

    // Mark visited and store relative coordinates
    vis[row][col] = true;
    vec.push_back({row - row0, col - col0});

    // Four possible directions
    int delRow[] = {-1, 0, 1, 0};
    int delCol[] = {0, 1, 0, -1};

    for (int k = 0; k < 4; k++) {
        int nRow = row + delRow[k];
        int nCol = col + delCol[k];

        // Check bounds, visited status and land cell
        if (nRow >= 0 && nRow < n && nCol >= 0 && nCol < m &&
            !vis[nRow][nCol] && grid[nRow][nCol] == 'L') {

            dfs(nRow, nCol, vis, grid, vec, row0, col0);
        }
    }
}

int distinctIslands(vector<vector<char>> &grid) {
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<bool>> vis(n, vector<bool>(m, false));

    // Store unique island shapes
    set<vector<pair<int, int>>> st;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            // Start DFS from every unvisited land cell
            if (!vis[i][j] && grid[i][j] == 'L') {
                vector<pair<int, int>> vec;
                // Use starting cell as the reference point
                dfs(i, j, vis, grid, vec, i, j);
                st.insert(vec);
            }
        }
    }

    return st.size();
}

int main() {
    vector<vector<char>> grid = {{'L', 'W', 'L', 'L', 'W'},
                                 {'L', 'W', 'W', 'L', 'W'},
                                 {'W', 'W', 'L', 'W', 'W'},
                                 {'L', 'L', 'W', 'L', 'L'},
                                 {'W', 'W', 'W', 'W', 'W'}};

    cout << "Number of distinct islands: " << distinctIslands(grid) << endl;

    return 0;
}
