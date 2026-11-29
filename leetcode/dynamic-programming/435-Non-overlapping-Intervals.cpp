class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int count = 0;
        int prev = INT_MIN;
        int n = intervals.size();
        sort (intervals.begin(),intervals.end());
        for (int i = 0; i < n; i++) {
            if (intervals[i][0] >= prev) {
                count++;
                prev = intervals[i][1];
            }
            else {
                prev = min(prev, intervals[i][1]);
            }
        }
        return n - count ;
    }
};