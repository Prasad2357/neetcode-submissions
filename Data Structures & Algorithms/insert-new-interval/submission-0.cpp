class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {

        vector<vector<int>> ans;
        int i = 0;
        int n = intervals.size();

        //phase 1: add intervals before newInterval
        while(i<n && intervals[i][1] < newInterval[0])
        {
            ans.push_back(intervals[i]);
            i++;
        }

        //phase 2: merge overlapping(expand)
        while(i<n && intervals[i][0] <= newInterval[1]) 
        {
            newInterval[0] = min(intervals[i][0], newInterval[0]);
            newInterval[1] = max(intervals[i][1], newInterval[1]);
            i++;
        }
        ans.push_back(newInterval);

        //phase 3: remaining
        while(i<n)
        {
            ans.push_back(intervals[i]);
            i++;
        }

        return ans;
    }
};
