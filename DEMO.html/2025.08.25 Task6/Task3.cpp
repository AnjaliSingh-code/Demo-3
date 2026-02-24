#include <stdio.h>

int daysInMonth(int y, int m) {
    if (m == 2) {
        if ((y % 400 == 0) || (y % 100 != 0 && y % 4 == 0))
            return 29;
        else
            return 28;
    } else if (m == 4 || m == 6 || m == 9 || m == 11)
        return 30;
    else
        return 31;
}

int main() {
    int cy, cm, cd, by, bm, bd;
    printf("Enter current date (yyyy mm dd): ");
    scanf("%d %d %d", &cy, &cm, &cd);
    printf("Enter DOB (yyyy mm dd): ");
    scanf("%d %d %d", &by, &bm, &bd);

    int days = 0;

    while (by < cy || bm < cm || bd < cd) {
        bd++;
        days++;
        if (bd > daysInMonth(by, bm)) {
            bd = 1;
            bm++;
            if (bm > 12) {
                bm = 1;
                by++;
            }
        }
        if (by == cy && bm == cm && bd == cd)
            break;
    }
    printf("You lived %d days\n", days);
    return 0;
}

