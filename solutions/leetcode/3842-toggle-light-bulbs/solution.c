#include <stdbool.h>
#include <stdlib.h>

int *toggleLightBulbs(int *bulbs, int bulbsSize, int *returnSize) {
    enum { MAX_BULB = 100 };
    bool on[MAX_BULB + 1] = {false};
    for (int i = 0; i < bulbsSize; ++i) {
        int bulb = bulbs[i];
        on[bulb] = !on[bulb];
    }

    *returnSize = 0;
    int *result = malloc(MAX_BULB * sizeof(*result));
    if (result == NULL) {
        return NULL;
    }
    for (int bulb = 1; bulb <= MAX_BULB; ++bulb) {
        if (on[bulb]) {
            result[(*returnSize)++] = bulb;
        }
    }
    return result;
}
