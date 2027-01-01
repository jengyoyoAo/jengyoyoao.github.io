#include <stdbool.h>
#include <stdio.h>

bool same_digits(int a, int b) {
    int counts[10] = {0};
    while (a > 0) {
        ++counts[a % 10];
        a /= 10;
    }
    while (b > 0) {
        --counts[b % 10];
        b /= 10;
    }
    for (int digit = 0; digit < 10; ++digit) {
        if (counts[digit] != 0) return false;
    }
    return true;
}

int main(void) {
    for (int start = 1; ; start *= 10) {
        int upper = (10 * start - 1) / 6;
        for (int x = start; x <= upper; ++x) {
            int k = 2;
            while (k <= 6 && same_digits(x, k * x)) ++k;
            if (k > 6) {
                printf("%d\n", x);
                return 0;
            }
        }
    }
}
