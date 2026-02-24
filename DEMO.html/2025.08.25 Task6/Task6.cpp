#include <stdio.h>

int main() {
    int issue, ret, days;
    printf("Enter issue day number: ");
    scanf("%d", &issue);
    printf("Enter return day number: ");
    scanf("%d", &ret);

    if (ret < issue) {
        printf("Invalid return date");
        return 0;
    }

    days = ret - issue;
    int fine = 0;

    if (days <= 30)
        fine = 0;
    else if (days <= 50)
        fine = (days - 30) * 2;
    else if (days <= 80)
        fine = (20 * 2) + (days - 50) * 4;
    else
        fine = (20 * 2) + (30 * 4) + (days - 80) * 5;

    printf("Total Fine = %d Rs", fine);
    return 0;
}

