class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int n = nums.size();

        // Step 1: Sort the array
        sort(nums.begin(), nums.end());

        int minDiff = INT_MAX; // Tracks smallest |sum - target| found so far
        int resSum = 0;

        // Step 2: Fix nums[i] and run 2-Pointer search on the subarray
        // after i
        for (int i = 0; i < n - 2; i++) {
            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                int sum = nums[i] + nums[left] + nums[right];
                int diff = abs(sum - target);

                // Update closest sum if this triplet is closer to
                // target
                if (diff < minDiff) {
                    minDiff = diff;
                    resSum = sum;
                }

                if (sum == target) {
                    return sum; // diff == 0, closest possible answer
                } else if (sum < target) {
                    left++;
                } else {
                    right--;
                }
            }
        }

        return resSum;
    }
};