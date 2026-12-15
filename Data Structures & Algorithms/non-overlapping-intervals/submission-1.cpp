class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        int overlapping_var = 0; 
        int count = 0;
        int i= 0;

        //sorting on basis of end time bcz the earlier it finishes the better
        //betn [1,2] and [1,4] removing [1,4] is better bcz it has more chances of overlap
        //lamda func 
        sort(intervals.begin(), intervals.end(),
            [] (vector <int> &a, vector <int> &b){
                return a[1] < b[1];
            });

        //add the first interval to ans (for comparing rest)
        overlapping_var = intervals[0][1];
        i++;

        //see if the intervals are overlapping or not
        while(i< n)
        {
            if(overlapping_var > intervals[i][0])  //overlapping
            {
                count++;
            }
            else
            {
                overlapping_var = intervals[i][1];
            }
            i++;
        }

        return count;
    }
};
