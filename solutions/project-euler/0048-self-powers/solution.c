#include <stdio.h>

int main(void) {
    const long long modulus = 10000000000LL;
    long long total = 0;

    for (int n = 1; n <= 1000; ++n) {
        long long term = 1;
        for (int exponent = 0; exponent < n; ++exponent) {
            term = term * n % modulus;
        }
        total = (total + term) % modulus;
    }

    printf("%010lld\n", total);
    return 0;
}
