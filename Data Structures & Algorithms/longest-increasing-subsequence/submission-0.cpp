class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> memo(nums.size()+1,-1);
        int m=0;
        for(int i=0;i<nums.size();i++){
            m=max(m,func(nums, i, memo));
            memo.assign(memo.size()+1,-1);
        }
        return m;
    }
    int func(vector<int>& nums, int i, vector<int>& memo){
        if(i>=nums.size()) return 0;
        if(memo[i]!=-1) return memo[i];
        int x=1;
        for(int j=i+1;j<nums.size();j++){
            if(nums[j]>nums[i]) x= max(x,1+func(nums, j, memo));
        }
        memo[i]=x;
        return x;
    }
};
