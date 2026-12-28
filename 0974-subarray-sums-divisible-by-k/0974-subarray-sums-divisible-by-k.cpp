class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int sum = 0;
        int res = 0;
        freq[0] = 1; // Empty prefix

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            int rem = sum % k;

            if (rem < 0)
                rem += k; // Normalize negative remainder

            if (freq.find(rem) != freq.end()) {
                res += freq[rem]; // Count valid subarrays
            }

            freq[rem]++; // Store remainder frequency
        }

        return res;
    }
};