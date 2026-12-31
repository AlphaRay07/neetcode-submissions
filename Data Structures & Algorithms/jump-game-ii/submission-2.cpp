class Solution {
public:
    int jump(vector<int>& nums) {
        int res=0;
        int l=0;
        int r=0;
        // int i=0;
        while(r<nums.size()-1){
            int m=0;
            for(int i=l;i<=r;i++){
                m= max(m,i+nums[i]);
            }
            l=r+1;
            r=m;
            res++;
        }
        return res;
    }
};
