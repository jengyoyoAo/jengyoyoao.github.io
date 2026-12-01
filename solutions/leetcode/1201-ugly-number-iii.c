static long long gcd(long long x, long long y) {
    while (y != 0) {
        long long remainder = x % y;
        x = y;
        y = remainder;
    }
    return x;
}

static long long lcm(long long x, long long y) {
    return x / gcd(x, y) * y;
}

int nthUglyNumber(int n, int a, int b, int c) {
    long long ab = lcm(a, b);
    long long ac = lcm(a, c);
    long long bc = lcm(b, c);
    long long abc = lcm(ab, c);
    long long left = 1;
    long long right = 2000000000LL;

    while (left < right) {
        long long mid = left + (right - left) / 2;
        long long count = mid / a + mid / b + mid / c
                       - mid / ab - mid / ac - mid / bc
                       + mid / abc;
        if (count < n) {
            left = mid + 1;
        } else {
            right = mid;
        }
    }
    return (int)left;
}
