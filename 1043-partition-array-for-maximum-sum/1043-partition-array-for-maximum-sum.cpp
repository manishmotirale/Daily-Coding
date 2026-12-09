#include <algorithm>
#include <climits>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Given an array arr and an integer k, partition the array into contiguous
// subarrays of length at most k. Replace every element in a subarray with the
// maximum element of that subarray. Return the maximum possible sum of the
// resulting array.

// Recursion => TC = O(n) + O(k),  SC = O(n) + O(n) {Auxiliary Space}
int solveRec(int i, vector<int> &arr, int k) {
    int n = arr.size();

    if (i == n)
        return 0;

    int len = 0;
    int maxi = INT_MIN;
    int maxAns = INT_MIN;

    for (int j = i; j < min(i + k, n); j++) {
        len++;
        maxi = max(maxi, arr[j]);

        int sum = len * maxi + solveRec(j + 1, arr, k);
        maxAns = max(maxAns, sum);
    }
    return maxAns;
}

int maxPartitionSumRec(vector<int> &arr, int k) { return solveRec(0, arr, k); }


// Memoization => TC = O(n * k),  SC = O(n) + O(n) {Auxiliary Space}
int solveMemo(int i, vector<int> &arr, int k, vector<int> &dp) {
    int n = arr.size();

    if (i == n)
        return 0;

    if (dp[i] != -1)
        return dp[i];

    int len = 0;
    int maxi = INT_MIN;
    int maxAns = INT_MIN;

    for (int j = i; j < min(i + k, n); j++) {
        len++;
        maxi = max(maxi, arr[j]);

        int sum = len * maxi + solveMemo(j + 1, arr, k, dp);
        maxAns = max(maxAns, sum);
    }
    return dp[i] = maxAns;
}

int maxPartitionSumMemo(vector<int> &arr, int k) {
    int n = arr.size();
    vector<int> dp(n, -1);
    return solveMemo(0, arr, k, dp);
}


// Tabulation => TC = O(n * k),  SC = O(n)
int maxPartitionSumTab(vector<int> &arr, int k) {
    int n = arr.size();
    vector<int> dp(n + 1, 0);

    for (int i = n - 1; i >= 0; i--) {
        int len = 0;
        int maxi = INT_MIN;
        int maxAns = INT_MIN;

        for (int j = i; j < min(i + k, n); j++) {
            len++;
            maxi = max(maxi, arr[j]);

            int sum = len * maxi + dp[j + 1];
            maxAns = max(maxAns, sum);
        }
        dp[i] = maxAns;
    }
    return dp[0];
}

int main() {
    vector<int> arr = {1, 15, 7, 9, 2, 5, 10};
    int k = 3;

    cout << "Maximum Sum (Recursion): " << maxPartitionSumRec(arr, k) << endl;

    cout << "Maximum Sum (Memoization): " << maxPartitionSumMemo(arr, k)
         << endl;

    cout << "Maximum Sum (Tabulation): " << maxPartitionSumTab(arr, k) << endl;

    return 0;
}
