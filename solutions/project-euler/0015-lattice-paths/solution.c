#include <stdio.h>

int main(void) {
    long long paths = 1;
    for (int k = 1; k <= 20; k++)
        paths = paths * (20 + k) / k;
    printf("%lld\n", paths);
    return 0;
}
