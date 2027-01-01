#include <stdbool.h>

bool isPrefixString(char *s, char **words, int wordsSize) {
    for (int i = 0; i < wordsSize; ++i) {
        for (const char *p = words[i]; *p; ++p) {
            if (*s != *p) {
                return false;
            }
            ++s;
        }
        if (*s == '\0') {
            return true;
        }
    }
    return false;
}
