class Solution {
public:
    int hammingWeight(uint32_t n) {
        int x=n;
        string bin="";
        while(x){
            bin= char(x%2==0 ? '0' : '1') + bin;
            x/=2;
        }
        int res=0;
        int i=0;
        for(i;i<bin.size();i++){
            if(bin[i]-'0') res++;
        }
        return res;
    }
};
