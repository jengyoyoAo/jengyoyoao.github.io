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
bool truncatable(int n) {
    for (int place = 10; place < n; place *= 10)
        if (composite[n / place] || composite[n % place])
            return false;
    return true;
}
int main(void) {
    sieve();
    int total = 0, count = 0;
    for (int n = 11; n < LIMIT; n++) {
        if (!composite[n] && truncatable(n)) {
            total += n;
            count++;
        }
    }
    if (count != 11)
        return 1;
    printf("%d\n", total);
    return 0;
}
