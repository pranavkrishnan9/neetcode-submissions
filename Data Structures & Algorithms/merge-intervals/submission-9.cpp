class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        //input = vector<int> intervals where intervals[i] = [start_i, end_i]
        //output = modified intervals where overlapping intervals are merged
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> merged = {intervals[0]};

        for (int i = 1; i < intervals.size(); i++) {
            int start = intervals[i][0];
            int end = intervals[i][1];

            if (start <= merged.back()[1]) {
                if (end >= merged.back()[1]) {
                    merged.back()[1] = end;
                }
                if (start <= merged.back()[0]) {
                    merged.back()[0] = start;
                }
            } else{
                merged.push_back(intervals[i]);
            }
        }
        return merged;
    }
};
