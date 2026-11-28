class Solution {
public:
    int mirrorDistance(int n) {
        int a=n;
        int r=0,x=0;
        while(a>0){
            r=a%10;
            x=x*10+r;
            a=a/10;
        }
        return abs(x-n);
    }
};