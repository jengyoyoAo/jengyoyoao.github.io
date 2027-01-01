#include <stdbool.h>
#include <stdio.h>

int main(void) {
    bool power[101] = {false};
    int count = 0;
    for (int base = 2; base <= 100; base++) {
        if (power[base])
            continue;
        // The largest possible multiplier is 6 because 2^7 exceeds 100.
        bool seen[601] = {false};
        int k = 1;
        for (int a = base; a <= 100; a *= base, k++) {
            power[a] = true;
            for (int b = 2; b <= 100; b++) {
                int exponent = k * b;
                if (!seen[exponent]) {
                    seen[exponent] = true;
                    count++;
                }
            }
        }
    }
    printf("%d\n", count);
    return 0;
}
