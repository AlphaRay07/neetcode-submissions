class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum=0;
        for(int i: nums){
            sum+=i;
        }
        vector<vector<int>> memo(nums.size()+1,vector<int>(2*sum+1,-1));
        return func(nums,target,0,0,memo,sum);
    }

    int func(vector<int>& nums ,int target, int cur, int i, vector<vector<int>>& memo,int sum){
        if(target==cur && i==nums.size()) return 1;
        if(i>=nums.size()) return 0;
        if(memo[i][cur+sum]!=-1) return memo[i][cur+sum];
        memo[i][cur+sum]= func(nums, target, cur-nums[i],i+1,memo,sum)+func(nums, target, cur+nums[i],i+1,memo,sum);
        return memo[i][cur+sum];
    }
};
