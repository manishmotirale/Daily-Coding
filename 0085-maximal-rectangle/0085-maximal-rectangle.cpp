#include <iostream>
#include <stack>
#include <vector>
using namespace std;

    // Problem Statement: Given a binary matrix containing only 0s and 1s, find the maximum area of a rectangular submatrix consisting entirely of 1's.
    // Return the Maximum Area

    // Optimized Approach using Stack -> TC O(N*M) , SC O(M)
    int largestRectangleArea(vector<int> &histo) {
    stack<int> st;
    int maxA = 0;
    int n = histo.size();

    for (int i = 0; i <= n; i++) {
        while (!st.empty() && (i == n || histo[st.top()] >= histo[i])) {

            int ht = histo[st.top()];
            st.pop();

            int width;

            if (st.empty())
                width = i;
            else
                width = i - st.top() - 1;

            maxA = max(maxA, width * ht);
        }

        if (i < n)
            st.push(i);
    }

    return maxA;
}

int maximalRectangle(vector<vector<int>> &matrix) {
    if (matrix.empty() || matrix[0].empty())
        return 0;

    int n = matrix.size();
    int m = matrix[0].size();

    int maxArea = 0;
    vector<int> dp(m, 0);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == 1)
                dp[j]++;
            else
                dp[j] = 0;
        }

        int area = largestRectangleArea(dp);
        maxArea = max(maxArea, area);
    }

    return maxArea;
}

int main() {
    vector<vector<int>> matrix = {
        {1, 0, 1, 0, 0}, {1, 0, 1, 1, 1}, {1, 1, 1, 1, 1}, {1, 0, 0, 1, 0}};

    cout << "Maximum Rectangle Area with All 1's: " << maximalRectangle(matrix)
         << endl;

    return 0;
}
