class Solution {
public:
    double myPow(double x, int n) {

        if (n == 0)
            return 1.0;

        long double base = fabsl((long double)x);

        long double exponent =
            (long double)n * log1pl(base - 1.0L);

        long double result = expl(exponent);

        if (x < 0 && (n & 1))
            result = -result;

        return (double)result;
    }
};