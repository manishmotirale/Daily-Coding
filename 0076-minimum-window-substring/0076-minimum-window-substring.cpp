class Solution {
public:
    bool isValid(vector<int>& have, vector<int>& needed) {
        for (int i = 0; i < 256; i++) {
            if (have[i] < needed[i]) {
                return false;
            }
        }
        return true;
    }

    string minWindow(string s, string t) {
        int low = 0, st = 0, res = INT_MAX;
        int n = s.size(), m = t.size();
        vector<int> have(256, 0);
        vector<int> needed(256, 0);

        for (int i = 0; i < m; i++) {
            needed[t[i]]++;
        }

        for (int high = 0; high < n; high++) {
            have[s[high]]++;

            while (isValid(have, needed)) {
                int len = high - low + 1;
                if (len < res) {
                    res = len;
                    st = low;
                }

                have[s[low]]--;
                low++;
            }
        }

        return (res == INT_MAX) ? "" : s.substr(st, res);
    }
};