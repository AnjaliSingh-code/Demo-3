#include <stdio.h>

int main() {
    int d;
    char *days[]={"Invalid","Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
    printf("Enter week day number (1-7): ");
    scanf("%d",&d);
    if(d>=1 && d<=7)
        printf("%s",days[d]);
    else
        printf("Invalid day");
    return 0;
}

