class Solution {
public:
    int maxProduct(vector<int>& nums) {
        vector<pair<int,int>> memo(nums.size()+1, {INT_MAX,INT_MAX});
        int m=-1*(INT_MAX);
        for(int i=0;i<nums.size();i++){
            m=max(func(nums,i,memo).second,m);
        }
        return m;
    }

    pair<int,int> func(vector<int>& nums,int i, vector<pair<int,int>>& memo){
        if(i>=nums.size()) return pair<int,int> {1,1}; 
        if(memo[i].second!=INT_MAX && memo[i].first!=INT_MAX) return memo[i];
        pair<int,int> prev= func(nums, i+1, memo);
        int x=nums[i]*prev.first;
        int y= nums[i]*prev.second;
        int z= nums[i];
        memo[i].first=min(min(x,y),z);
        memo[i].second=max(max(x,y),z);
        // memo[i]=m;
        return memo[i];
    }
};
