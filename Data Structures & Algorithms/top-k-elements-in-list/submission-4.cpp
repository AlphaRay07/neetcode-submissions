class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> hash;
        for(int i: nums){
            hash[i]++;
        }
        priority_queue<pair<int,int>> q;
        for(auto x: hash){
            q.push({x.second,x.first});
        }
        int count=0;
        vector<int> r;
        while(count!=k){
            int x= q.top().second;
            q.pop();
            r.emplace_back(x);
            count++;
        }
        return r;
    }
};
