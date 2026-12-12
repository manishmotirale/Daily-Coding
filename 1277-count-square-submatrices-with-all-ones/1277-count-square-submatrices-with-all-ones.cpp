#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

// Count Square Submatrices with All Ones
// Problem: Given an m × n binary matrix containing only 0s and 1s, count the
// total number of square submatrices consisting entirely of 1s.

// Count squares of every size: 1×1, 2×2, 3×3, etc.

// TC: O(n*m), SC: O(n*m)
int countSquares(vector<vector<int>> &mat) {
    int n = mat.size();
    int m = mat[0].size();

    vector<vector<int>> dp(n, vector<int>(m, 0));

    int sum = 0;

    for (int j = 0; j < m; j++) {
        dp[0][j] = mat[0][j];
        sum += dp[0][j];
    }

    for (int i = 1; i < n; i++) {
        dp[i][0] = mat[i][0];
        sum += dp[i][0];
    }

    for (int i = 1; i < n; i++) {
        for (int j = 1; j < m; j++) {

            if (mat[i][j] == 1) {
                dp[i][j] =
                    1 + min({dp[i][j - 1], dp[i - 1][j - 1], dp[i - 1][j]});
            }

            sum += dp[i][j];
        }
    }

    return sum;
}

int main() {
    vector<vector<int>> mat = {{0, 1, 1, 1}, {1, 1, 1, 1}, {0, 1, 1, 1}};

    cout << countSquares(mat) << endl;

    return 0;
}
