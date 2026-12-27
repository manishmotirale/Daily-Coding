class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int currSum = 0, maxSum = INT_MIN;

        for (int i = 0; i < nums.size(); i++) {
            currSum = max(currSum + nums[i], nums[i]);
            maxSum = max(maxSum, currSum);
        }
        return maxSum;
    }

    int minSubArray(vector<int>& nums) {
        int currSum = 0, minSum = INT_MAX;

        for (int i = 0; i < nums.size(); i++) {
            currSum = min(currSum + nums[i], nums[i]);
            minSum = min(minSum, currSum);
        }
        return minSum;
    }

    int totalSum(vector<int>& nums) {
        int currSum = 0;

        for (int i = 0; i < nums.size(); i++) {
            currSum += nums[i];
        }
        return currSum;
    }

    int maxSubarraySumCircular(vector<int>& nums) {
        int maxSum = maxSubArray(nums);
        int minSum = minSubArray(nums);
        int total = totalSum(nums);

        if (maxSum < 0)
            return maxSum;

        return max(maxSum, total - minSum);
    }
};