class Solution {
public:
    long long MOD = 1e9 + 7;
    long long myPow(long long x, long long n) {
        if (n == 0) return 1;

        long long half = myPow(x, n / 2);

        long long ans = (half * half) % MOD;

        if (n % 2 == 1) {
            ans = (ans * x) % MOD;
        }

        return ans;
    }
    int countGoodNumbers(long long n) {
        return (myPow(5, (n+1)/2) * myPow(4, n/2)) % MOD;
    }
};