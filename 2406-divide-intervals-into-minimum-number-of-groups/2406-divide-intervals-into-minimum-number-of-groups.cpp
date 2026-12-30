class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();

        vector<int> start, end;

        for (auto& interval : intervals) {
            start.push_back(interval[0]);
            end.push_back(interval[1]);
        }

        sort(start.begin(), start.end());
        sort(end.begin(), end.end());

        int i = 0, j = 0;
        int track = 0, res = 0;

        while (i < n) {
            int st1 = start[i];
            int end1 = end[j];

            if (st1 <= end1) {
                track++;
                res = max(res, track);
                i++;
            } else {
                track--;
                j++;
            }
        }

        return res;
    }
};