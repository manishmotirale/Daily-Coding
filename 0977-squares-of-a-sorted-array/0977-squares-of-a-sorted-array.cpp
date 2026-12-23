class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        vector<int> pos, neg;

        for (int i = 0; i < n; i++) {
            if (nums[i] >= 0)
                pos.push_back(nums[i]);
            else
                neg.push_back(nums[i]);
        }

        int a = neg.size();
        int b = pos.size();

        // 1. Square each array using its OWN size
        for (int k = 0; k < a; k++)
            neg[k] = neg[k] * neg[k];

        for (int k = 0; k < b; k++)
            pos[k] = pos[k] * pos[k];

        // 2. Reverse neg so it is in ascending order
        reverse(neg.begin(), neg.end());

        vector<int> res(n);
        int i = 0, j = 0, id = 0;

        while (i < a && j < b) {
            if (neg[i] <= pos[j])
                res[id++] = neg[i++];
            else
                res[id++] = pos[j++];
        }
        while (i < a)
            res[id++] = neg[i++];
        while (j < b)
            res[id++] = pos[j++];

        return res;
    }
};