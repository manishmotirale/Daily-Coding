class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        int one = 0, zero = 0, res = 0;
        unordered_map<int, int> firstSeen;

        for (int i = 0; i < n; i++) {
            if (nums[i] == 0)
                zero++;
            else
                one++;

            int diff = zero - one;

            if (diff == 0) {
                res = max(res, i + 1);
                continue;
            }

            if (firstSeen.find(diff) == firstSeen.end()) {
                firstSeen[diff] = i;
            } else {
                res = max(res, i - firstSeen[diff]);
            }
        }

        return res;
    }
};