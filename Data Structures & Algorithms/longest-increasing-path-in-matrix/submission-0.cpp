class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        vector<vector<int>> memo(matrix.size()+1,vector<int>(matrix[0].size()+1,-1));
        int m=-1;
        for(int i=0;i<matrix.size();i++){
            for(int j=0;j<matrix[0].size();j++){
                m=max(m,func(matrix,i,j,memo));
            }
        }
        return m;
    }

    int func(vector<vector<int>>& matrix, int i, int j, vector<vector<int>>& memo){
        if(i>=matrix.size()||j>=matrix[0].size()) return 0;
        if(memo[i][j]!=-1) return memo[i][j];
        int a=1;
        if(i+1<matrix.size()&&matrix[i][j]<matrix[i+1][j]) a+=func(matrix,i+1,j,memo);
        if(j+1<matrix[0].size() && matrix[i][j]<matrix[i][j+1]) a=max(a,1+func(matrix,i,j+1,memo));
        if(i-1>=0&&matrix[i][j]<matrix[i-1][j]) a=max(a,1+func(matrix,i-1,j,memo));
        if(j-1>=0 && matrix[i][j]<matrix[i][j-1]) a=max(a,1+func(matrix,i,j-1,memo));
        memo[i][j]=a;
        return a;
    }
};
