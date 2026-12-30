class Solution {
public:
    int jump(vector<int>& nums) {
        vector<int> memo(nums.size()+1,-1);
        return func(nums, 0,memo);
    }

    int func(vector<int>& nums, int i, vector<int>& memo){
        if(i>=nums.size()-1) return 0;
        if(memo[i]!=-1) return memo[i];
        int a=1000;
        for(int x=1;x<=nums[i];x++){
            a=min(a,1+func(nums,i+x,memo));
        }
        memo[i]=a;
        return a;
    }
};
