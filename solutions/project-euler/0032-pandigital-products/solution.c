#include <stdbool.h>
#include <stdio.h>

int mask(int n) {
    int bits = 0;
    while (n) {
        bits |= 1 << (n % 10);
        n /= 10;
    }
    return bits;
}
int main(void) {
    bool seen[10000] = {false};
    int sum = 0;
    for (int a = 1; a < 100; a++) {
        int start = a < 10 ? 1000 : 100;
        for (int b = start; b < start * 10 && a * b < 10000; b++) {
            int product = a * b;
            if (!seen[product] &&
                (mask(a) | mask(b) | mask(product)) == 0x3fe) {
                seen[product] = true;
                sum += product;
            }
        }
    }
    printf("%d\n", sum);
    return 0;
}
