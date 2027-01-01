#include <stdio.h>

int palindrome(int n, int base) {
    int reverse = 0;
    for (int value = n; value; value /= base)
        reverse = reverse * base + value % base;
    return reverse == n;
}
int main(void) {
    int total = 0;
    for (int n = 1; n < 1000000; n += 2)
        if (palindrome(n, 10) && palindrome(n, 2))
            total += n;
    printf("%d\n", total);
    return 0;
}
