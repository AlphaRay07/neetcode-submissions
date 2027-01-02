class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        vector<vector<int>> res;
        res.push_back(intervals[0]);
        for(auto& i: intervals){
            int start= i[0];
            int end=i[1];
            if(start<=res.back()[1]) res.back()[1]=max(res.back()[1],end);
            else res.push_back({start,end});
        }
        return res;
    }
};
