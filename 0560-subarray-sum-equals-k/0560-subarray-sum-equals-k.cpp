class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        int sum = 0;
        int res = 0;
        freq[0] = 1;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            int target = sum - k;

            if (freq.find(target) != freq.end()) {
                res += freq[target];
            }

            freq[sum]++;
        }

        return res;
    }
};