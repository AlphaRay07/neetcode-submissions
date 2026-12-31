class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int> hash;
        for(int i:nums){
            hash[i]++;
        }
        for(int i:nums){
            if(hash[i]==1) return i;
        }
        return 0;
    }
};
