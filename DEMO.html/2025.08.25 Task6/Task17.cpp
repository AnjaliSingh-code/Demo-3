#include <stdio.h>

int main() {
    char g;
    printf("Enter gender (M/F): ");
    scanf(" %c", &g);

    switch(g) {
        case 'm':
        case 'M':
            printf("You are Male");
            break;
        case 'f':
        case 'F':
            printf("You are Female");
            break;
        default:
            printf("Invalid input");
    }

    return 0;
}

