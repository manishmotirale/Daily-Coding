#include <iostream>
#include <string>
#include <vector>
using namespace std;

// RECURSION => TC = O(2^n) & SC = O(n)
bool isPalindrome(int i, int j, string str) {
    while (i < j) {
        if (str[i] != str[j])
            return false;

        i++;
        j--;
    }

    return true;
}

int solveRec(int i, int n, string str) {
    if (i == n)
        return 0;

    int minCost = INT_MAX;

    for (int j = i; j < n; j++) {
        if (isPalindrome(i, j, str)) {
            int cost = 1 + solveRec(j + 1, n, str);
            minCost = min(minCost, cost);
        }
    }

    return minCost;
}

int minCutRec(string s) {
    int n = s.size();
    return solveRec(0, n, s) - 1;
}

// MEMOIZATION => TC = O(n^2) & SC = O(n^2) + O(n)
int solveMemo(int i, int n, string str, vector<int> &dp) {
    if (i == n)
        return 0;

    if (dp[i] != -1)
        return dp[i];

    int minCost = INT_MAX;

    for (int j = i; j < n; j++) {
        if (isPalindrome(i, j, str)) {
            int cost = 1 + solveMemo(j + 1, n, str, dp);
            minCost = min(minCost, cost);
        }
    }

    return dp[i] = minCost;
}

int minCutMemo(string s) {
    int n = s.size();
    vector<int> dp(n + 1, -1);
    return solveMemo(0, n, s, dp) - 1;
}

// TABULATION => TC = O(n^3) & SC = O(n)
int minCutTab(string s) {
    int n = s.size();
    vector<int> dp(n + 1, 0);
    dp[n] = 0;

    for (int i = n - 1; i >= 0; i--) {
        int minCost = INT_MAX;

        for (int j = i; j < n; j++) {
            if (isPalindrome(i, j, s)) {
                int cost = 1 + dp[j + 1];

                minCost = min(minCost, cost);
            }
        }

        dp[i] = minCost;
    }

    return dp[0] - 1;
}

// OPTIMIZATION => TC = O(n^2) & SC = O(n^2)
int minCutOpti(string s) {
    int n = s.size();

    vector<vector<bool>> pal(n, vector<bool>(n, false));

    // Precompute palindrome substrings
    for (int i = n - 1; i >= 0; i--) {
        for (int j = i; j < n; j++) {
            if (s[i] == s[j] && (j - i <= 1 || pal[i + 1][j - 1])) {
                pal[i][j] = true;
            }
        }
    }

    // Front partition DP
    vector<int> dp(n + 1, 0);

    for (int i = n - 1; i >= 0; i--) {
        int minCost = INT_MAX;

        for (int j = i; j < n; j++) {
            if (pal[i][j]) {
                int cost = 1 + dp[j + 1];
                minCost = min(minCost, cost);
            }
        }

        dp[i] = minCost;
    }

    return dp[0] - 1;
}

int main() {
    string s = "aababbababaabe";

    cout << "Minimum cuts required (Recursion): " << minCutRec(s) << endl;

    cout << "Minimum cuts required (Memoization): " << minCutMemoX(s) << endl;

    cout << "Minimum cuts required (Tabulation): " << minCutTab(s) << endl;

    cout << "Minimum cuts required (Optimization): " << minCutOpti(s) << endl;

    return 0;
}
