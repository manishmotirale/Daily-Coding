class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currSum = 0, maxSum = INT_MIN;

        for (int i = 0; i < nums.size(); i++) {
            int v1 = currSum + nums[i];
            int v2 = nums[i];

            currSum = max(v1, v2);
            maxSum = max(maxSum, currSum);
        }

        return maxSum;
    }
};