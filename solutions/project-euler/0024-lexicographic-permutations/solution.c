#include <stdio.h>

int main(void) {
    char digits[] = "0123456789";
    int rank = 999999, block = 1;
    for (int k = 2; k < 10; k++)
        block *= k;
    for (int remaining = 10; remaining > 0; remaining--) {
        int index = rank / block;
        rank %= block;
        putchar(digits[index]);
        for (int j = index; j + 1 < remaining; j++)
            digits[j] = digits[j + 1];
        if (remaining > 1)
            block /= remaining - 1;
    }
    putchar('\n');
    return 0;
}
