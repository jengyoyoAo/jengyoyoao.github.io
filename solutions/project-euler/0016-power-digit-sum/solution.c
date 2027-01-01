#include <stdio.h>

int main(void) {
    int digits[302] = {1}, used = 1;
    for (int step = 0; step < 1000; step++) {
        int factor = 2;
        int carry = 0;
        for (int j = 0; j < used; j++) {
            int value = digits[j] * factor + carry;
            digits[j] = value % 10;
            carry = value / 10;
        }
        while (carry) {
            digits[used++] = carry % 10;
            carry /= 10;
        }
    }
    int sum = 0;
    for (int j = 0; j < used; j++)
        sum += digits[j];
    printf("%d\n", sum);
    return 0;
}
