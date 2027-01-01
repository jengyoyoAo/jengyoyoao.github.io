#include <stdio.h>

int main(void) {
    static int length[1000000];
    length[1] = 1;
    int best = 1;
    for (int start = 2; start < 1000000; start++) {
        long long value = start;
        int steps = 0;
        while (value >= start) {
            value = value % 2 ? 3 * value + 1 : value / 2;
            steps++;
        }
        length[start] = steps + length[value];
        if (length[start] > length[best])
            best = start;
    }
    printf("%d\n", best);
    return 0;
}
