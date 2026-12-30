class Solution {
public:
    int numDistinct(string s, string t) {
        vector<vector<int>> memo(s.size(),vector<int>(t.size(),-1));
        return func(s,t,0,0,memo);
    }
    int func(string s, string t, int i, int j, vector<vector<int>>& memo){
        if(i>=s.size()&&j<t.size()) return 0;
        if(j>=t.size()) return 1;
        if(memo[i][j]!=-1) return memo[i][j];
        int a=0;
        if(s[i]==t[j]){
            a+=func(s,t,i+1,j+1,memo);
        } 
        a+=func(s,t,i+1,j,memo);
        memo[i][j]=a;
        return a;
    }
};
