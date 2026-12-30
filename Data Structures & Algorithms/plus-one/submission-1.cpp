class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        long long x=0;
        for(int i:digits){
            x*=10;
            x+=i;
        }
        x++;
        printf("%d\n",x);
        vector<int> result;
        while(x){
            int a= x%10;
            result.insert(result.begin(), a);
            x/=10;
        }
        return result;
    }
};
