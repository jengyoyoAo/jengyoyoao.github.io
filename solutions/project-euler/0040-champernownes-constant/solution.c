#include <stdio.h>

int digit(int position) {
    int offset = position - 1, start = 1, width = 1;
    while (offset >= 9 * start * width) {
        offset -= 9 * start * width;
        start *= 10;
        width++;
    }
    int number = start + offset / width;
    int column = offset % width;
    for (int j = column + 1; j < width; j++)
        number /= 10;
    return number % 10;
}
int main(void) {
    int product = 1;
    for (int position = 1; position <= 1000000; position *= 10)
        product *= digit(position);
    printf("%d\n", product);
    return 0;
}
