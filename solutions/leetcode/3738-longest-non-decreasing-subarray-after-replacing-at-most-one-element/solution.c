#include <stdlib.h>

int longestSubarray(int *nums, int numsSize) {
    if (numsSize <= 2) {
        return numsSize;
    }

    int *right = malloc((size_t)numsSize * sizeof(*right));
    if (right == NULL) {
        return -1;
    }
    right[numsSize - 1] = 1;
    for (int i = numsSize - 2; i >= 0; --i) {
        right[i] = nums[i] <= nums[i + 1] ? 1 + right[i + 1] : 1;
    }

    int left = 0;
    int best = right[0];
    for (int i = 0; i < numsSize; ++i) {
        int after = i + 1 < numsSize ? right[i + 1] : 0;
        int candidate = 1 + (left > after ? left : after);
        if (i > 0 && i + 1 < numsSize && nums[i - 1] <= nums[i + 1]) {
            candidate = left + 1 + after;
        }
        if (candidate > best) {
            best = candidate;
        }
        left = i > 0 && nums[i - 1] <= nums[i] ? left + 1 : 1;
    }
    free(right);
    return best;
}
