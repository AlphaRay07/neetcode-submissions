class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int m=-1; int cur=0;
        for(int i: nums){
            if(cur<0) cur=0;
            cur+=i;
            m=max(m,cur);
        }
        return m;
    }
};
