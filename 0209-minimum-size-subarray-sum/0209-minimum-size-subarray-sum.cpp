class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int low = 0, high = 0, sum = 0;
        int n = nums.size();
        int res = INT_MAX;

        while (high < n) {

            // Expand window
            sum += nums[high];

            // Shrink window while condition is satisfied
            while (sum >= target) {

                res = min(res, high - low + 1);

                sum -= nums[low];
                low++;
            }

            high++;
        }
        
        return (res == INT_MAX) ? 0 : res;
    }
};