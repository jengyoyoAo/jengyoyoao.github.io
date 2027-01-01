#include <stdio.h>

int gcd(int a, int b) {
    while (b) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}
int main(void) {
    int result = 1;
    for (int k = 2; k <= 20; k++)
        result = result / gcd(result, k) * k;
    printf("%d\n", result);
    return 0;
}
