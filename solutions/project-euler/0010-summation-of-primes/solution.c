#include <stdbool.h>
#include <stdio.h>

enum { LIMIT = 2000000 };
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
    long long sum = 0;
    for (int i = 2; i < LIMIT; i++)
        if (!composite[i])
            sum += i;
    printf("%lld\n", sum);
    return 0;
}
