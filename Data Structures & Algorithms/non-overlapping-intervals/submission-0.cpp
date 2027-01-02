class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<int> lastInt=intervals[0];
        int res=0;
        for(int j=1; j<intervals.size(); j++){
            auto& i = intervals[j];
            if(i[0]<lastInt[1]){
                res++;
                if(i[1]<lastInt[1]) lastInt=i;
            }
            else lastInt=i;
        }
        return res;
    }
};
