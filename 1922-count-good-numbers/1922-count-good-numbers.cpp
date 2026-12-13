class Solution {
private:
    const int mod = 1e9+7;
    long long power(long long base, long long exp){
        //using binary exponentiation to avoid TLE
        base=base%mod;
        long long res = 1;
        while(exp>0){
            if(exp%2==1){
                res=(res*base)%mod;
            }
            base=(base*base)%mod;
            exp/=2;
        }
        return res;
    }
public:
    int countGoodNumbers(long long n) {
        long long evenpos = (n+1)/2;
        long long oddpos = n/2;

        //basic combinatorics
        long long evenways = power(5,evenpos);
        long long oddways = power(4,oddpos);
        return (evenways*oddways)%mod;
    }
};