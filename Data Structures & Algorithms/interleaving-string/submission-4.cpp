class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        if(s1.size()+s2.size()!=s3.size()) return false;
        vector<vector<vector<int>>> memo(s1.size()+1, vector<vector<int>>(s2.size()+1,vector<int>(s3.size()+1,-1)));
        return func(0,0,0,s1,s2,s3,memo);
    }

    bool func(int i, int j, int k, string s1, string s2, string s3,  vector<vector<vector<int>>>& memo){
        if(k>=s3.size()) return true;
        if(memo[i][j][k]!=-1) return memo[i][j][k];
        if(i<s1.size() && j<s2.size() && s1[i]!=s3[k]&&s2[j]!=s3[k]) return false;
        bool a= false;
        if(i<s1.size()&&s1[i]==s3[k]) a=func(i+1,j,k+1,s1,s2,s3,memo);
        if(j<s2.size()&&s2[j]==s3[k]) a+=func(i,j+1,k+1,s1,s2,s3,memo);
        memo[i][j][k]=a;
        return a;
    }
};
