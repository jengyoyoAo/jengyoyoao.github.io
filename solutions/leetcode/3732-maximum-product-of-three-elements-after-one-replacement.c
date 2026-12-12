#include <stdlib.h>

long long maxProduct(int* nums, int numsSize) {
    int first = 0;
    int second = 0;

    for (int i = 0; i < numsSize; ++i) {
        int magnitude = abs(nums[i]);
        if (magnitude >= first) {
            second = first;
            first = magnitude;
        } else if (magnitude > second) {
            second = magnitude;
        }
    }

    return 100000LL * first * second;
}
