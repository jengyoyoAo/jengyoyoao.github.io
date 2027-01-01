#include <stdio.h>

int divisors(int value) {
    int total = 1;
    for (int factor = 2; factor <= value / factor; factor++) {
        int exponent = 0;
        while (value % factor == 0) {
            value /= factor;
            exponent++;
        }
        total *= exponent + 1;
    }
    return value > 1 ? total * 2 : total;
}
int main(void) {
    for (int n = 1;; n++) {
        int a = n % 2 ? n : n / 2, b = n % 2 ? (n + 1) / 2 : n + 1;
        if (divisors(a) * divisors(b) > 500) {
            printf("%d\n", a * b);
            break;
        }
    }
    return 0;
}
