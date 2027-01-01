#include <stdio.h>

int main(void) {
    int values[10] = {1};
    for (int d = 1; d <= 9; d++)
        values[d] = d * values[d - 1];
    int total = 0;
    for (int n = 10; n <= 7 * values[9]; n++) {
        int sum = 0;
        for (int value = n; value; value /= 10)
            sum += values[value % 10];
        if (sum == n)
            total += n;
    }
    printf("%d\n", total);
    return 0;
}
