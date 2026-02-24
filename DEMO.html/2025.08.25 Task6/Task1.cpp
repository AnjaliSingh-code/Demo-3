#include <stdio.h>

int main() {
    int y, m, d;
    printf("Enter year: ");
    scanf("%d", &y);
    printf("Enter month: ");
    scanf("%d", &m);
    printf("Enter date: ");
    scanf("%d", &d);

    int daysInMonth;

    // check month
    if (m < 1 || m > 12) {
        printf("No, this is not a valid date");
        return 0;
    }

    // check days of month
    if (m == 2) {
        // leap year check
        if ((y % 400 == 0) || (y % 100 != 0 && y % 4 == 0))
            daysInMonth = 29;
        else
            daysInMonth = 28;
    } else if (m == 4 || m == 6 || m == 9 || m == 11) {
        daysInMonth = 30;
    } else {
        daysInMonth = 31;
    }

    if (d >= 1 && d <= daysInMonth)
        printf("Yes, this is a valid date");
    else
        printf("No, this is not a valid date");

    return 0;
}

