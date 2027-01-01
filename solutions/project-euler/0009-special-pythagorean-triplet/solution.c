#include <stdio.h>

int main(void) {
    int s = 1000;
    for (int a = 1; 3 * a < s; a++) {
        int numerator = s * (s - 2 * a), denominator = 2 * (s - a);
        if (numerator % denominator)
            continue;
        int b = numerator / denominator, c = s - a - b;
        if (a < b && b < c) {
            printf("%d\n", a * b * c);
            break;
        }
    }
    return 0;
}
