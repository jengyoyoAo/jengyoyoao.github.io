#include <stdio.h>
#include <stdlib.h>

int *divisor_sums(int limit) {
    int *sums = calloc(limit, sizeof *sums);
    if (!sums)
        return NULL;
    for (int d = 1; 2 * d < limit; d++)
        for (int multiple = 2 * d; multiple < limit; multiple += d)
            sums[multiple] += d;
    return sums;
}
int main(void) {
    int *partners = divisor_sums(10000);
    if (!partners)
        return 1;
    int maximum = 0;
    for (int a = 1; a < 10000; a++)
        if (partners[a] > maximum)
            maximum = partners[a];
    int *reverse = divisor_sums(maximum + 1);
    if (!reverse) {
        free(partners);
        return 1;
    }
    int total = 0;
    for (int a = 1; a < 10000; a++) {
        int b = partners[a];
        if (a != b && reverse[b] == a)
            total += a;
    }
    printf("%d\n", total);
    free(reverse);
    free(partners);
    return 0;
}
