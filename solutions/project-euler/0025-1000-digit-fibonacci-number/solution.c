#include <stdio.h>

int main(void) {
    int previous[1000] = {1}, current[1000] = {1}, index = 2;
    while (current[999] == 0) {
        int carry = 0;
        for (int j = 0; j < 1000; j++) {
            int sum = previous[j] + current[j] + carry;
            previous[j] = current[j];
            current[j] = sum % 10;
            carry = sum / 10;
        }
        index++;
    }
    printf("%d\n", index);
    return 0;
}
