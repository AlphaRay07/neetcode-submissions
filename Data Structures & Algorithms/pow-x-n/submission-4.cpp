class Solution {
public:
    double myPow(double x, int n) {
        if((x==1||x==-1) && n%2==0) return 1.0;
        if((x==1||x==-1) && n%2!=0) return x;
        if(n==INT_MIN) return 0.0;
        int i= 0;
        double result=1;
        while(i!=n){
            if(n>=0){
                result*=x;
                i++;
            }
            else{
                result/=x;
                i--;
            }
        }
        return result;
    }
};
