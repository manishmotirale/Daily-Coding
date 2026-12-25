
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.empty())
            return 0;

        unordered_map<char, int> freq;
        int low = 0;
        int res = 0;
        int n = s.size();

        for (int high = 0; high < n; high++) {
            // Include current character
            freq[s[high]]++;

            int k = high - low + 1;

            // Shrink while duplicate characters exist
            while (freq.size() < k) {
                freq[s[low]]--;

                if (freq[s[low]] == 0)
                    freq.erase(s[low]);

                low++;
                k = high - low + 1;
            }
            // Update maximum valid window
            res = max(res, high - low + 1);
        }
        return res;
    }
};
