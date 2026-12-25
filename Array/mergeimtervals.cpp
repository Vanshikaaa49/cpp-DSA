class Solution {
public:
    vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
        // Your code goes here
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> merged;

        for (const auto& curr : intervals) {
            if (!merged.empty() && curr[0] <= merged.back()[1]) {
                merged.back()[1] = max(merged.back()[1], curr[1]);
            } else {
                merged.push_back(curr);
            }
        }
        return merged;
    }
};
