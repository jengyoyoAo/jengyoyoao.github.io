#include <stdio.h>

int main(void) {
    const int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int weekday = 2, count = 0; // Sunday is zero.
    for (int year = 1901; year <= 2000; year++) {
        int leap = year % 4 == 0 && (year % 100 != 0 || year % 400 == 0);
        for (int month = 0; month < 12; month++) {
            if (weekday == 0)
                count++;
            weekday = (weekday + days[month] + (month == 1 && leap)) % 7;
        }
    }
    printf("%d\n", count);
    return 0;
}
