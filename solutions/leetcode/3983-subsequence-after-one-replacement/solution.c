#include <stdbool.h>
#include <string.h>

bool canMakeSubsequence(char *s, char *t) {
    int n = (int)strlen(s);
    int m = (int)strlen(t);
    if (n > m) {
        return false;
    }

    int p0 = 0;
    int p1 = 0;
    for (int i = 0; i < m; i++) {
        char c = t[i];
        if (p1 < n && s[p1] == c) {
            p1++;
        }
        if (p0 + 1 > p1) {
            p1 = p0 + 1;
        }
        if (p0 < n && s[p0] == c) {
            p0++;
        }
        if (p1 == n) {
            return true;
        }
    }
    return p1 == n;
}
