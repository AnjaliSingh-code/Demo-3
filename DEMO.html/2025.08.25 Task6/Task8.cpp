#include <stdio.h>

int main() {
    int m;
    char *months[] = {"Invalid","January","February","March","April","May","June","July","August","September","October","November","December"};
    printf("Enter month number: ");
    scanf("%d",&m);
    if(m>=1 && m<=12)
        printf("Month: %s",months[m]);
    else
        printf("Invalid month");
    return 0;
}


