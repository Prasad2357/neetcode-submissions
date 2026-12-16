/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        int n = intervals.size();

        //sort the objects in asc by the end time
        sort(intervals.begin(), intervals.end(), []
            (const Interval &a, const Interval &b){
                return a.end < b.end;
            });
        
        for(int i=1; i<n; i++)
        {
            if(intervals[i-1].end > intervals[i].start)  //overlapping
            {
                return false;
            }

        }

        return true;
    }
};
