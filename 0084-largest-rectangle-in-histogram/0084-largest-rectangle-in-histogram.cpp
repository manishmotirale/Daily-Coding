#include <algorithm>
#include <iostream>
#include <stack>
#include <vector>
using namespace std;

// Brute Force Approach -> TC O(N^2) , SC O(1)
int largestRectangleAreaBrute(vector<int> &heights) {
    int n = heights.size();
    int maxArea = 0;

    for (int i = 0; i < n; i++) {
        int minHeight = heights[i];

        for (int j = i; j < n; j++) {
            minHeight = min(minHeight, heights[j]); // update min height
            int width = j - i + 1;                  // calculate width
            int area = minHeight * width;
            maxArea = max(maxArea, area);
        }
    }

    return maxArea;
}

// Optimized Approach using Stack -> TC O(N) , SC O(N)
int largestRectangleAreaOptimized(vector<int> &heights) {
    int n = heights.size();
    vector<int> right(n, 0);
    vector<int> left(n, 0);
    stack<int> s;

    // Right Smaller
    for (int i = n - 1; i >= 0; i--) {
        while (!s.empty() && heights[s.top()] >= heights[i]) {
            s.pop();
        }

        right[i] = s.empty() ? n : s.top();
        s.push(i);
    }

    while (!s.empty()) {
        s.pop();
    }

    // Left Smaller
    for (int i = 0; i < n; i++) {
        while (!s.empty() && heights[s.top()] >= heights[i]) {
            s.pop();
        }

        left[i] = s.empty() ? -1 : s.top();
        s.push(i);
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        int width = right[i] - left[i] - 1;
        int currArea = heights[i] * width;
        ans = max(ans, currArea);
    }

    return ans;
}

// Stack Approach -> TC O(N) , SC O(N)
int largestRectangleAreaStack(vector<int> &heights) {
    stack<int> st; 
    int maxA = 0;
    int n = heights.size();

    for (int i = 0; i <= n; i++) {
        while (!st.empty() && (i == n || heights[st.top()] >= heights[i])) {
            int ht = heights[st.top()];
            st.pop();

            int width;
            if (st.empty())
                width = i;
            else
                width = i - st.top() - 1;

            maxA = max(maxA, width * ht);
        }

        st.push(i);
    }

    return maxA;
}

int main() {
    vector<int> heights = {2, 1, 5, 6, 2, 3};
    cout << "Largest Rectangle Area: " << largestRectangleAreaBrute(heights) << endl;

    cout << "Largest Rectangle Area (Optimized): "
         << largestRectangleAreaOptimized(heights) << endl;

    cout << "Largest Rectangle Area (Stack Approach): "
         << largestRectangleAreaStack(heights) << endl;

    return 0;
}
