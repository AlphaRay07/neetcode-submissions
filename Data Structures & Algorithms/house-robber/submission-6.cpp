class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> memo(nums.size(),-1);
        return func(0,nums,memo);
    }
    int func(int i,vector<int>& nums, vector<int>& memo){
            if(i>=nums.size()) return 0;
            if(memo[i]!=-1) return memo[i];
            memo[i]= max(func(i+1,nums,memo),nums[i]+func(i+2,nums,memo));
            
            return memo[i];
        }
};
