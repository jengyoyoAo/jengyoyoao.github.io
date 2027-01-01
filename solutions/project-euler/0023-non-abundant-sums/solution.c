#include <stdbool.h>
#include <stdio.h>

int main(void) {
    enum { LIMIT = 28124 };
    static int sums[LIMIT];
    for (int d = 1; 2 * d < LIMIT; d++) {
        for (int multiple = 2 * d; multiple < LIMIT; multiple += d)
            sums[multiple] += d;
    }
    static int abundant[LIMIT];
    static bool possible[LIMIT];
    int count = 0;
    for (int n = 1; n < LIMIT; n++)
        if (sums[n] > n)
            abundant[count++] = n;
    for (int i = 0; i < count; i++) {
        for (int j = i; j < count; j++) {
            int total = abundant[i] + abundant[j];
            if (total >= LIMIT)
                break;
            possible[total] = true;
        }
    }
    int answer = 0;
    for (int n = 1; n < LIMIT; n++)
        if (!possible[n])
            answer += n;
    printf("%d\n", answer);
    return 0;
}
