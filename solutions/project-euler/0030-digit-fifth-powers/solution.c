#include <stdio.h>

int main(void) {
    int values[10];
    for (int d = 0; d <= 9; d++)
        values[d] = d * d * d * d * d;
    int total = 0;
    for (int n = 2; n <= 6 * values[9]; n++) {
        int sum = 0;
        for (int value = n; value; value /= 10)
            sum += values[value % 10];
        if (sum == n)
            total += n;
    }
    printf("%d\n", total);
    return 0;
}
