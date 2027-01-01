#include <stdio.h>

int main(void) {
    int count = 1, candidate = 1;
    while (count < 10001) {
        candidate += 2;
        int divisor = 3;
        while (divisor <= candidate / divisor && candidate % divisor != 0)
            divisor += 2;
        if (divisor > candidate / divisor)
            count++;
    }
    printf("%d\n", candidate);
    return 0;
}
