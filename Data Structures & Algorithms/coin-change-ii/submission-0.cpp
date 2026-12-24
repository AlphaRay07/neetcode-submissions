class Solution {
    map<vector<int>,int> hash;
public:
    int change(int amount, vector<int>& coins) {
        vector<vector<int>> memo(amount+1,vector<int>(coins[coins.size()-1]+1,-1));
        int m=0;
        m+=func(amount,coins,0, memo);
        return m;
    }

    int func(int amount, vector<int>& coins, int i, vector<vector<int>>& memo){
        if(amount<0) return 0;
        if(amount==0) return 1;
        if(memo[amount][i]!=-1) return memo[amount][i];
        int m=0;
        for(int x=i;x<coins.size();x++){
            m+= func(amount-coins[x],coins,x, memo);
        }
        memo[amount][i]=m;
        return m;
    }
};
