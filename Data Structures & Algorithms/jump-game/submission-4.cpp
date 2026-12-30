class Solution {
public:
    bool canJump(vector<int>& nums) {
        vector<int> memo(nums.size()+1,-1);
        return func(nums, 0,memo);
    }
    bool func(vector<int>& nums, int i, vector<int>& memo){
        if(i>=nums.size()-1) return true;
        if(nums[i]==0) return false;
        if(memo[i]!=-1) return memo[i];
        bool a=0;
        for(int x=1;x<=nums[i];x++){
            a+= func(nums, i+x,memo);
        }
        memo[i]=a;
        return a;
    }
};
