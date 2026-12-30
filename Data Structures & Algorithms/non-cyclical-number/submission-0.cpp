class Solution {
public:
    bool isHappy(int n) {
        unordered_map<int,int> hash;
        int x=n;
        while(true){
            int s=0;
            while(x!=0){
                s+=(x%10)*(x%10);
                x=x/10;
            }
            if(s==1) return true;
            if(hash[s]) return false;
            hash[s]=1;
            x=s;
        }
        return true;
    }
};
