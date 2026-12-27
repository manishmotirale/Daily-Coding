class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currSum = nums[0], maxSum = nums[0], minSum = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            int v1 = maxSum * nums[i];
            int v2 = minSum * nums[i];
            int v3 = nums[i];

            maxSum = max({v1, v2, v3});
            minSum = min({v1, v2, v3});

            currSum = max({currSum, maxSum, minSum});
        }

        return currSum;
    }
};