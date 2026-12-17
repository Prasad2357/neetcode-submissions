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
    int minMeetingRooms(vector<Interval>& intervals) {
        int n = intervals.size();
        int rooms = 0;

        if (n==0 || n==1)
        {
            return n;
        }

        //sort by start time of rooms
        sort(intervals.begin(), intervals.end(), []
             (const Interval &a, const Interval &b)
             {
                return a.start < b.start;
             });
        
        //min heap to store the end times
        priority_queue<int, vector<int>, greater<int>> minHeap;
        minHeap.push(intervals[0].end);

        for(int i=1; i<n; i++)
        {
            //compare overlapping element with i th element
            //insert the new room
            if(minHeap.top() > intervals[i].start)
            {
                minHeap.push(intervals[i].end);   
            }
            else
            {
                minHeap.pop(); //remove the top (smallest element)
                minHeap.push(intervals[i].end);  //update with the smallest end time   
            }
            rooms = max<int>(minHeap.size(), rooms);
        }

        return rooms; 
    }
};
