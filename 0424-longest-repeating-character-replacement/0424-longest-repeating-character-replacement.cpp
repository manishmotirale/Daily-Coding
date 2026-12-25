class Solution {
public:
    int characterReplacement(string s, int k) {
        int low = 0, res = 0;
        int n = s.size();
        vector<int> freq(26, 0);

        for (int high = 0; high < n; high++) {
            // Include current character
            freq[s[high] - 'A']++;

            int len = high - low + 1;
            int maxCount = *max_element(freq.begin(), freq.end());
            int diff = len - maxCount;

            // Shrink while replacements exceed k
            while (diff > k) {
                freq[s[low] - 'A']--;
                low++;

                len = high - low + 1;
                maxCount = *max_element(freq.begin(), freq.end());
                diff = len - maxCount;
            }
            // Update maximum valid window
            res = max(res, high - low + 1);
        }
        return res;
    }
};