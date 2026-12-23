class Solution {
public:
    int numDecodings(string s) {
        unordered_map<int,int> memo;
        memo[s.size()]=1;
        return func(s,0,memo);
    }
    int func(string &s, int x, unordered_map<int,int>& memo){
        if(memo.count(x)) return memo[x];
        // if(x>=s.size()) return 0;
        if(s[x]-'0'==0) return 0;
        int res=func(s,x+1,memo);
        if(x+2<=s.size() && ((s[x]-'0')==1|| ((s[x]-'0')<=2 && (s[x+1]-'0')<=6))){
            res+= func(s,x+2,memo);
        }
        memo[x]= res;
        return res;
    }
};
