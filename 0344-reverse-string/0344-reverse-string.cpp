class Solution {
public:
    void reverseString(vector<char>& s) {
        stack<char> st;

        // Push all characters
        for (char ch : s) {
            st.push(ch);
        }

        // Pop and update original vector
        int i = 0;

        while (!st.empty()) {
            s[i] = st.top();
            st.pop();
            i++;
        }
    }
};