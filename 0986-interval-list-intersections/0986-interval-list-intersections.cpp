class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList,
                                             vector<vector<int>>& secondList) {
        int n = firstList.size();
        int m = secondList.size();

        int i = 0, j = 0;
        vector<vector<int>> res;

        while (i < n && j < m) {
            int st1 = firstList[i][0], end1 = firstList[i][1];
            int st2 = secondList[j][0], end2 = secondList[j][1];

            if (st1 <= st2) {
                if (end1 >= st2) {
                    int s = max(st1, st2);
                    int e = min(end1, end2);

                    res.push_back({s, e});
                }
            } else {
                if (end2 >= st1) {
                    int s = max(st1, st2);
                    int e = min(end1, end2);

                    res.push_back({s, e});
                }
            }

            if (end1 <= end2) {
                i++;
            } else {
                j++;
            }
        }
        return res;
    }
};