#include <stdbool.h>
#include <stdio.h>

enum { LIMIT = 1000000 };
static bool composite[LIMIT];
void sieve(void) {
    composite[0] = composite[1] = true;
    for (int p = 2; p * p < LIMIT; p++) {
        if (composite[p])
            continue;
        for (int multiple = p * p; multiple < LIMIT; multiple += p)
            composite[multiple] = true;
    }
}

int main(void) {
    sieve();
    int count = 0;
    for (int n = 2; n < LIMIT; n++) {
        if (composite[n])
            continue;
        int place = 1;
        while (place <= n / 10)
            place *= 10;
        int rotated = n;
        do {
            rotated = rotated % 10 * place + rotated / 10;
        } while (rotated != n && !composite[rotated]);
        if (rotated == n)
            count++;
    }
    printf("%d\n", count);
    return 0;
}
