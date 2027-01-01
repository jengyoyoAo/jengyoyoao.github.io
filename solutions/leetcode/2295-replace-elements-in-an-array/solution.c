#include <stdlib.h>
#include <string.h>

#define MAX_VALUE 1000000

int *arrayChange(int *nums, int numsSize, int **operations,
                 int operationsSize, int *operationsColSize, int *returnSize) {
    (void)operationsColSize;
    *returnSize = 0;
    int *pos = calloc(MAX_VALUE + 1, sizeof(int));
    int *ans = malloc((size_t)numsSize * sizeof(int));
    if (pos == NULL || ans == NULL) {
        free(pos);
        free(ans);
        return NULL;
    }
    memcpy(ans, nums, (size_t)numsSize * sizeof(int));
    for (int idx = 0; idx < numsSize; idx++) {
        pos[ans[idx]] = idx + 1;
    }
    for (int i = 0; i < operationsSize; i++) {
        int old = operations[i][0];
        int new_value = operations[i][1];
        int idx = pos[old] - 1;
        pos[old] = 0;
        ans[idx] = new_value;
        pos[new_value] = idx + 1;
    }
    free(pos);
    *returnSize = numsSize;
    return ans;
}
