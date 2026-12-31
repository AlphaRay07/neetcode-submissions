class Solution {
public:
    int missingNumber(vector<int>& nums) {
        unordered_map<int,int> hash;
        for(int i:nums){
            hash[i]++;
        }
        for(int j=0;j<=nums.size();j++){
            if(!hash[j]) return j;
        }
        return 0;
    }
};
