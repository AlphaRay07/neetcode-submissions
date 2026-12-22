class Solution {
public:
    int rob(vector<int>& nums) {
        if(nums.size()==1) return nums[0];
        vector<vector<int>> memo(nums.size(), vector<int>(2, -1));
        return max(func(0,nums,true,memo),func(1,nums,false,memo));
    }
    
    int func(int i, vector<int>& nums, bool flag, vector<vector<int>>& memo){
        if(i>=nums.size() || (flag && i==nums.size()-1)) return 0;
        if(memo[i][flag]!=-1) return memo[i][flag];
        memo[i][flag]= max(func(i+1,nums,flag,memo),nums[i]+func(i+2,nums,flag,memo));
        return memo[i][flag];
    }
};
