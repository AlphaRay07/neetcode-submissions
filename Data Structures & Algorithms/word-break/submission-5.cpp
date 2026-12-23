class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        unordered_set wd(wordDict.begin(),wordDict.end());
        vector<int> memo(s.size(),-1);
        return func(s,wd, 0, memo);
    }

    bool func(string s, unordered_set<string>& wordDict, int i, vector<int>& memo){
        if(i>=s.size()) return true;
        if(memo[i]!=-1) return memo[i];
        bool x=false;
        for(int j=1;i+j<=s.size();j++){
            if(wordDict.count(s.substr(i,j))){
                x=x || (true&&func(s,wordDict, i+j, memo));
                memo[i]=x;
            }
        }
        return x;
    }
};
