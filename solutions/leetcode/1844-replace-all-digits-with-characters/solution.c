#include <string.h>

char *replaceDigits(char *s) {
    size_t length = strlen(s);
    for (size_t i = 1; i < length; i += 2) {
        int shift = s[i] - '0';
        s[i] = (char)(s[i - 1] + shift);
    }
    return s;
}
