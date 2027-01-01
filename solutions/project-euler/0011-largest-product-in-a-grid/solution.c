#include <stdio.h>

int main(void) {
    int grid[20][20];
    for (int r = 0; r < 20; r++)
        for (int c = 0; c < 20; c++)
            if (scanf("%d", &grid[r][c]) != 1)
                return 1;
    const int directions[][2] = {{0, 1}, {1, 0}, {1, 1}, {1, -1}};
    int best = 0;
    for (int r = 0; r < 20; r++) {
        for (int c = 0; c < 20; c++) {
            for (int d = 0; d < 4; d++) {
                int dr = directions[d][0], dc = directions[d][1];
                int endRow = r + 3 * dr, endCol = c + 3 * dc;
                if (endRow >= 20 || endCol < 0 || endCol >= 20)
                    continue;
                int product = 1;
                for (int k = 0; k < 4; k++)
                    product *= grid[r + k * dr][c + k * dc];
                if (product > best)
                    best = product;
            }
        }
    }
    printf("%d\n", best);
    return 0;
}
