#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

int main(void) {
    enum { LIMIT = 1000 };
    int counts[LIMIT + 1] = {0};

    for (int m = 2; 2 * m * m <= LIMIT; ++m) {
        for (int n = 1; n < m; ++n) {
            int perimeter = 2 * m * (m + n);
            if (perimeter > LIMIT) break;
            if ((m + n) % 2 == 0 || gcd(m, n) != 1) continue;

            for (int p = perimeter; p <= LIMIT; p += perimeter) {
                ++counts[p];
            }
        }
    }

    int best = 1;
    for (int p = 2; p <= LIMIT; ++p) {
        if (counts[p] > counts[best]) best = p;
    }
    printf("%d\n", best);
    return 0;
}
