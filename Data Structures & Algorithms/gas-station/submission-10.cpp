class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int s1=0;
        int s2=0;
        for(int i:gas){
            s1+=i;
        }
        for(int j:cost){
            s2+=j;
        }
        if(s1<s2) return -1;

        int r=0;
        int total=0;
        for(int k=0;k<gas.size();k++){
            total+=gas[k]-cost[k];
            if(total<0) {r=(k+1)%gas.size(); total=0;}
        }
        return r;
    }
};
