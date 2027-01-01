#include <ctype.h>
#include <stdio.h>

int main(void) {
    int digits[13], count = 0, next = 0, ch;
    long long product = 1, best = 0;
    while ((ch = getchar()) != EOF) {
        if (isspace(ch))
            continue;
        if (!isdigit(ch))
            return 1;
        int digit = ch - '0';
        if (!digit) {
            count = next = 0;
            product = 1;
            continue;
        }
        if (count == 13)
            product /= digits[next];
        else
            count++;
        digits[next] = digit;
        next = (next + 1) % 13;
        product *= digit;
        if (count == 13 && product > best)
            best = product;
    }
    printf("%lld\n", best);
    return 0;
}
