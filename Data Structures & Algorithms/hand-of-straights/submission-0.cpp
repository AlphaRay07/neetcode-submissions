class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        if(hand.size()%groupSize!=0) return false;
        unordered_map<int,int> hash;
        sort(hand.begin(),hand.end());
        for(int i:hand){
            hash[i]++;
        }

        for(int i=0;i<hand.size();i++){
            if(hash[hand[i]]){
                for(int j=hand[i];j<hand[i]+groupSize;j++){
                    if(hash[j]) hash[j]--;
                    else return false;
                }
            }
        }
        return true;
    }
};
