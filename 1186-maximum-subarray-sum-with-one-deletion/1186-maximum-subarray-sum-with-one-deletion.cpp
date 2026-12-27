class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int noDel = arr[0], res = arr[0], oneDel = INT_MIN;

        for (int i = 1; i < arr.size(); i++) {
            int prevNoDel = noDel;
            int prevOneDel = oneDel;

            noDel = max(noDel + arr[i], arr[i]);

            int v2;
            if (prevOneDel == INT_MIN) {
                v2 = arr[i];
            } else {
                v2 = prevOneDel + arr[i];
            }

            oneDel = max(v2, prevNoDel);
            res = max({res, oneDel, noDel});
        }
        return res;
    }
};