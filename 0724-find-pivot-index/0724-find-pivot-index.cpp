class Solution {
public:
    int totalSum(vector<int>& nums) {
        int sum = 0;
        for (int i = 0; i < nums.size(); i++)
            sum += nums[i];

        return sum;
    }

    int pivotIndex(vector<int>& nums) {
        int totalsum = totalSum(nums);
        int left = 0;

        for (int i = 0; i < nums.size(); i++) {
            int right = totalsum - left - nums[i];

            if (left == right) {
                return i;
            }

            left += nums[i]; // Include current element for next index
        }

        return -1;
    }
};