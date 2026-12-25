
class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        if (fruits.empty())
            return 0;

        unordered_map<int, int> freq;
        int low = 0;
        int res = 0;
        int n = fruits.size();

        for (int high = 0; high < n; high++) {
            // Include current fruit
            freq[fruits[high]]++;

            // Shrink while more than 2 distinct fruits
            while (freq.size() > 2) {
                freq[fruits[low]]--;

                if (freq[fruits[low]] == 0)
                    freq.erase(fruits[low]);

                low++;
            }
            // Update maximum valid window
            res = max(res, high - low + 1);
        }

        return res;
    }
};
