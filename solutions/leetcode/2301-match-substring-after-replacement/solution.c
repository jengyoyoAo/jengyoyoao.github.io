#include <stdbool.h>
#include <stdint.h>
#include <string.h>

#define ALPHABET_SIZE 128
#define MAX_WORDS 79

bool matchReplacement(char *s, char *sub, char **mappings,
                      int mappingsSize, int *mappingsColSize) {
    (void)mappingsColSize;
    uint64_t positions[ALPHABET_SIZE][MAX_WORDS] = {{0}};
    uint64_t masks[ALPHABET_SIZE][MAX_WORDS];
    uint64_t state[MAX_WORDS] = {0};
    int m = (int)strlen(sub);
    int words = (m + 63) / 64;

    for (int j = 0; j < m; j++) {
        positions[(unsigned char)sub[j]][j / 64] |= UINT64_C(1) << (j % 64);
    }
    memcpy(masks, positions, sizeof(masks));
    for (int i = 0; i < mappingsSize; i++) {
        unsigned char old = (unsigned char)mappings[i][0];
        unsigned char current = (unsigned char)mappings[i][1];
        for (int word = 0; word < words; word++) {
            masks[current][word] |= positions[old][word];
        }
    }

    int target_word = (m - 1) / 64;
    uint64_t target = UINT64_C(1) << ((m - 1) % 64);
    for (int i = 0; s[i] != '\0'; i++) {
        unsigned char current = (unsigned char)s[i];
        uint64_t carry = 1;
        for (int word = 0; word < words; word++) {
            uint64_t next_carry = state[word] >> 63;
            state[word] = ((state[word] << 1) | carry) & masks[current][word];
            carry = next_carry;
        }
        if ((state[target_word] & target) != 0) {
            return true;
        }
    }
    return false;
}
