class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(!amount) return 0;
        vector<int> memo(amount+1,-1);
        int x=func(coins,amount, memo);
        if(x>=1000) return -1; 
        return x;
    }

    int func(vector<int>& coins, int amount, vector<int>& memo){
        if(amount<0) return 1000;
        if(memo[amount]!=-1) return memo[amount];
        if (amount==0) return 0;
        int m=INT_MAX;
        for(int i:coins){
            m=min(m,1+func(coins,amount-i,memo));
        }
        memo[amount]=m;
        return m;
    }
};
