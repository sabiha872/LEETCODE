class Solution {
public:

    long double solve(long double x, long long n) {

        if(n == 0) {
            return 1.0L;
        }

        long double half = solve(x, n / 2);

        if(n % 2 == 0) {
            return half * half;
        }
        else {
            return half * half * x;
        }
    }

    double myPow(double x, int n) {

        long long num = n;

        long double base = x;

        if(num < 0) {
            base = 1.0L / base;
            num = -num;
        }

        return (double)solve(base, num);
    }
};