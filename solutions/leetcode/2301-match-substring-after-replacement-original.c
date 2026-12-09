#include <stdbool.h>
#include <string.h>

bool matchReplacement(char *s, char *sub, char **mappings,
                      int mappingsSize, int *mappingsColSize) {
    (void)mappingsColSize;
    bool allowed[128][128] = {{false}};
    for (int i = 0; i < mappingsSize; i++) {
        allowed[(unsigned char)mappings[i][0]][(unsigned char)mappings[i][1]] = true;
    }

    int n = (int)strlen(s);
    int m = (int)strlen(sub);
    for (int i = 0; i <= n - m; i++) {
        int j = 0;
        while (j < m) {
            unsigned char old = (unsigned char)sub[j];
            unsigned char current = (unsigned char)s[i + j];
            if (old != current && !allowed[old][current]) {
                break;
            }
            j++;
        }
        if (j == m) {
            return true;
        }
    }
    return false;
}
