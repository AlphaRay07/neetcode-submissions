class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> result(n+1,0);
        for(int i=0;i<=n;i++){
            int x=i;
            string bin="";
            while(x){
                bin=char(x%2==0 ? '0' : '1') + bin;
                x/=2;
            }
            printf("%s\n",bin.c_str());
            for(int j=0;j<bin.size();j++){
                if(bin[j]-'0') result[i]++;
            }
        }
        return result;
    }
};
