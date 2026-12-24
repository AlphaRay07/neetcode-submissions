class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        vector<vector<int>> memo(text1.size()+1,vector<int>(text2.size()+1,-1));
        return func(text1,text2,0,0, memo);
    }

    int func(string &t1, string &t2, int i, int j, vector<vector<int>>& memo){
        if(i>=t1.size() || j>=t2.size()) return 0;
        if(memo[i][j]!=-1) return memo[i][j];
        int x=0;
        if(t1[i]==t2[j]) x+= 1+func(t1,t2,i+1,j+1,memo);
        else x+= max(func(t1,t2,i+1,j,memo),func(t1,t2,i,j+1,memo));
        memo[i][j]=x;
        return x;
    }
};
