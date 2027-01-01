#include <stdio.h>
#include <string.h>

int main(void) {
    int columns[52] = {0};
    char number[51];
    for (int row = 0; row < 100; row++) {
        if (scanf(" %50[0-9]", number) != 1 || strlen(number) != 50)
            return 1;
        for (int j = 0; j < 50; j++)
            columns[j + 2] += number[j] - '0';
    }
    for (int j = 51; j > 0; j--) {
        columns[j - 1] += columns[j] / 10;
        columns[j] %= 10;
    }
    int first = 0;
    while (first < 51 && columns[first] == 0)
        first++;
    for (int j = first; j < 52 && j < first + 10; j++)
        printf("%d", columns[j]);
    putchar('\n');
    return 0;
}
