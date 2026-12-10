int countDigitOne(int n) {
    long long count = 0;
    for (long long p = 1; p <= n; p *= 10) {
        long long high = n / (p * 10);
        long long cur = (n / p) % 10;
        long long low = n % p;
        if (cur == 0) count += high * p;
        else if (cur == 1) count += high * p + low + 1;
        else count += (high + 1) * p;
    }
    return count;
}