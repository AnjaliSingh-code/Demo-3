#include <stdio.h>

int main() {
    char g;
    printf("Enter gender (M/F): ");
    scanf(" %c",&g);

    if(g=='m'||g=='M')
        printf("You are Male");
    else if(g=='f'||g=='F')
        printf("You are Female");
    else
        printf("Invalid input");
    return 0;
}

