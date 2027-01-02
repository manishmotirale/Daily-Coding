class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char, int>> st;

        if (k == 1)
            return "";
        
        for (char ch : s) {
            if (st.empty() || st.top().first != ch) {
                st.push({ch, 1});
            } else if (st.top().second < k - 1) {
                auto p = st.top();
                st.pop();
                st.push({ch, p.second + 1});
            } else {
                st.pop();
            }
        }

        string res;
        while (!st.empty()) {
            auto [ch, cnt] = st.top();
            st.pop();

            while (cnt--)
                res.push_back(ch);
        }

        reverse(res.begin(), res.end());
        return res;
    }
};