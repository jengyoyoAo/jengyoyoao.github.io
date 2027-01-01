#include <stdio.h>

int main(void) {
    const int small[] = {0, 3, 3, 5, 4, 4, 3, 5, 5, 4,
                         3, 6, 6, 8, 8, 7, 7, 9, 8, 8};
    const int tens[] = {0, 0, 6, 6, 5, 5, 5, 7, 6, 6};
    int total = 11; // one thousand
    for (int n = 1; n < 1000; n++) {
        int hundreds = n / 100, rest = n % 100;
        if (hundreds)
            total += small[hundreds] + 7;
        if (hundreds && rest)
            total += 3;
        total += rest < 20 ? small[rest] : tens[rest / 10] + small[rest % 10];
    }
    printf("%d\n", total);
    return 0;
}
