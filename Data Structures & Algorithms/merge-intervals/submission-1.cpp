class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {

        vector<vector<int>> ans;
        int n = intervals.size();
        int i=0;

        //sort the intervals
        sort(intervals.begin(), intervals.end());

        //push the first interval into ans vector
        ans.push_back(intervals[0]);
        i++;

        while(i<n)
        {
            //compare ans last with the current interval
            if(ans.back()[1]>= intervals[i][0])
            {
                ans.back()[0] = min(ans.back()[0], intervals[i][0]);
                ans.back()[1] = max(ans.back()[1], intervals[i][1]);
            }

            //remaining, add new interval
            else
            {
                ans.push_back(intervals[i]);
            }
            i++;

        }
        return ans;
    }
};
