class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int st = 0, end = k - 1;
        int n = nums.size();
        int sum = 0;

        // Calculate first window sum
        for (int i = st; i <= end; i++) {
            sum += nums[i];
        }

        int res = sum;

        // Slide the window
        while (end < n - 1) {
            st++;
            end++;

            sum = sum - nums[st - 1] + nums[end];
            res = max(res, sum);
        }
        return (double)res / k;
    }
};