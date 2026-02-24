#include <stdio.h>

int main() {
    int persons;
    float price, total, discount = 0, gst;
    printf("Enter total persons: ");
    scanf("%d", &persons);
    printf("Enter per person charge: ");
    scanf("%f", &price);

    total = persons * price;

    if (persons >= 1 && persons <= 5) {
        discount = total * 0.10;
    } else if (persons >= 6 && persons <= 8) {
        discount = 3 * price * 0.12 + (persons - 3) * price * 0.15;
    } else if (persons > 8) {
        discount = 5 * price * 0.15 + (persons - 5) * price * 0.20;
    }

    total = total - discount;
    gst = total * 0.18;
    total += gst;

    printf("Total Bill = %.2f", total);
    return 0;
}

