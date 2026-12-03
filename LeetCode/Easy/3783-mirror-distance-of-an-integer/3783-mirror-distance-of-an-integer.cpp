class Solution {
public:
    int mirrorDistance(int n) {
        int n2 = n;
        long long rev = 0;
        while(n>0){
        rev*=10;
        rev += n%10;
        n/=10;
        }
        return abs(n2-rev);
    }
};