#include <stdio.h>

int main(void) {
    int n = 100;
    int total = n * (n + 1) / 2;
    int squares = n * (n + 1) * (2 * n + 1) / 6;
    printf("%d\n", total * total - squares);
    return 0;
}
