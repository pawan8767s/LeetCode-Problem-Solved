double myPow(double x, int n) {
    long long p = n;
    if (p < 0) p = -p;
    long double base = x, ans = 1;
    while (p > 0) {
        if (p % 2 == 1) ans *= base;
        base *= base;
        p /= 2;
    }
    if (n < 0) ans = 1 / ans;
    return ans;
}