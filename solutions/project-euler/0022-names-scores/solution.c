#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int compare(const void *a, const void *b) { return strcmp(a, b); }
int main(void) {
    static char names[5163][32];
    for (int i = 0; i < 5163; i++)
        if (scanf("%31s", names[i]) != 1)
            return 1;
    qsort(names, 5163, sizeof names[0], compare);
    long long total = 0;
    for (int i = 0; i < 5163; i++) {
        int value = 0;
        for (int j = 0; names[i][j]; j++)
            value += names[i][j] - 'A' + 1;
        total += (i + 1) * value;
    }
    printf("%lld\n", total);
    return 0;
}
