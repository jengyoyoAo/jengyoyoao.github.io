#include <stdio.h>

int main(void) {
    enum { ROWS = 100 };
    int best[ROWS + 1] = {0};
    for (int row = 1; row <= ROWS; row++) {
        int previous = 0;
        for (int j = 1; j <= row; j++) {
            int value;
            if (scanf("%d", &value) != 1)
                return 1;
            // Save the old parent before overwriting this position.
            int above = best[j];
            best[j] = value + (previous > above ? previous : above);
            previous = above;
        }
    }
    int answer = 0;
    for (int j = 1; j <= ROWS; j++)
        if (best[j] > answer)
            answer = best[j];
    printf("%d\n", answer);
    return 0;
}
