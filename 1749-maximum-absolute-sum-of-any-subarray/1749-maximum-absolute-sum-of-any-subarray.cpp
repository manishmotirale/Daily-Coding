class Solution {
public:
    // We can Also use:
    // maxSum = kadaneMax(arr)
    // minSum = kadaneMin(arr)
    // return max(abs(maxSum), abs(minSum))
    
    int maxAbsoluteSum(vector<int>& nums) {
        int maxSum = nums[0];
        int minSum = nums[0];
        int ans = abs(nums[0]);

        for (int i = 1; i < nums.size(); i++) {
            int v1 = maxSum + nums[i];
            int v2 = minSum + nums[i];
            int v3 = nums[i];

            maxSum = max({v1, v2, v3});
            minSum = min({v1, v2, v3});

            ans = max(ans, max(abs(maxSum), abs(minSum)));
        }

        return ans;
    }
};