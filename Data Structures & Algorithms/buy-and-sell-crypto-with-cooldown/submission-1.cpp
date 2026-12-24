class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int result=-1;
        vector<vector<int>> memo(2, vector<int>(prices.size()+1, -1));
        for(int i=0;i<prices.size();i++){
            result=max(result,func(prices,true,i,memo));
            memo.assign(2, vector<int>(prices.size()+1, -1));
        }
        return result;
    }
    int func(vector<int>& prices, bool buy, int i, vector<vector<int>>& memo){
        if(i>=prices.size()) return 0;
        if(memo[buy][i]!=-1) return memo[buy][i];
        int m=-1;
        int price=prices[i];
        if(buy){
            price*=-1;
            m=func(prices,!buy,i+1,memo)+price;
        }
        else m=func(prices,!buy,i+2,memo)+price;
        m=max(m,func(prices,buy,i+1,memo));
        memo[buy][i]=m;
        return m;
    }
};
