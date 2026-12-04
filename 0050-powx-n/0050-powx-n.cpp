class Solution {
public:
    double myPow(double x, int n) {
        long long exp = n;
        if (exp < 0) {
            return (double)1.0/fastPow(x,-exp);
        }
        return fastPow(x, exp);
    }

private:
    double fastPow(double x, long long n) {
        if (n == 0) return 1.0;
        if (n % 2 == 0) {
            return fastPow(x * x, n / 2);
        } else {
            return x * fastPow(x * x, (n - 1) / 2);
        }
    }
};