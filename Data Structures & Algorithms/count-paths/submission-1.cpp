class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> memo(m,vector<int>(n,-1));
        return func(0,0,m,n, memo);
    }
    
    int func(int x, int y, int m, int n, vector<vector<int>>& memo){
        if(x>m-1 || y>n-1) return 0;
        if(memo[x][y]!=-1) return memo[x][y];
        if(x==m-1 || y==n-1) return 1;
        memo[x][y]=func(x+1,y,m,n,memo) + func(x,y+1,m,n,memo);
        return memo[x][y];
    }
};
