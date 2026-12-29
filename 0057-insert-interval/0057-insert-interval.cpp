class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals,
                               vector<int>& newInterval) {
        vector<vector<int>> temp;
        bool inserted = false;
        int n = intervals.size();

        // Step 1: Insert newInterval at its sorted position
        for (int i = 0; i < n; i++) {
            if (!inserted && intervals[i][0] >= newInterval[0]) {
                temp.push_back(newInterval);
                inserted = true;
            }

            temp.push_back(intervals[i]);
        }

        // If newInterval belongs at the end
        if (!inserted)
            temp.push_back(newInterval);

        // Step 2: Merge overlapping intervals
        vector<vector<int>> res;

        int st1 = temp[0][0];
        int end1 = temp[0][1];

        for (int i = 1; i < temp.size(); i++) {
            int st2 = temp[i][0];
            int end2 = temp[i][1];

            if (end1 >= st2)
                end1 = max(end1, end2);
            else {
                res.push_back({st1, end1});
                st1 = st2;
                end1 = end2;
            }
        }

        // Push the last interval
        res.push_back({st1, end1});

        return res;
    }
};