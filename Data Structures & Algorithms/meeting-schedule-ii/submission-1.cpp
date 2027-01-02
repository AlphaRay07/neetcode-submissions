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
        int res=1;
        sort(intervals.begin(), intervals.end(), [](auto &x, auto &y){
            return x.start < y.start;
        });
        priority_queue<int, vector<int>, greater<int>> pq;
        // Interval lastInt= intervals[0];
        // pq.emplace(lastInt.end);
        // for(int i=1;i<intervals.size();i++){
        //     Interval j= intervals[i];
        //     if(j.start<lastInt.end) res++;
        //     lastInt=j;

        // }
        for(auto i: intervals){
            if(pq.size() && i.start>=pq.top()){pq.pop(); pq.push(i.end);}
            else pq.emplace(i.end);
        }
        return pq.size();
    }
};
