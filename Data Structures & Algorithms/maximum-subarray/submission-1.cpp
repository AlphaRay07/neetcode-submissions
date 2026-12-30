class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int m=-1;
        vector<int> memo(nums.size()+1,-1);
        for(int i=0;i<nums.size();i++){
            m=max(m,func(nums,i,memo));
        }
        return m;
    }

    int func(vector<int>& nums, int i, vector<int>& memo){
        if(i>=nums.size()) return 0;
        if(memo[i]!=-1) return memo[i];
        int m=-1;
        m= max(nums[i],nums[i]+func(nums,i+1,memo));
        memo[i]=m;
        return m;
    }
};
