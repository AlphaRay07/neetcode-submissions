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
        sort(intervals.begin(),intervals.end(), [](auto& x, auto& y){
            return x.start < y.start;
        });
        Interval lastInt= intervals[0];
        for(int i=1;i<intervals.size();i++){
            Interval j= intervals[i];
            if(j.start<lastInt.end) return false;
            lastInt=j;
        }
        return true;
    }
};
