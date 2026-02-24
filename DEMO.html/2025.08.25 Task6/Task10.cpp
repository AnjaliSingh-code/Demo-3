#include <stdio.h>

int main() {
    int a,b,ch;
    printf("Enter two numbers: ");
    scanf("%d %d",&a,&b);
    printf("1.Add 2.Sub 3.Mul 4.Div\nEnter choice: ");
    scanf("%d",&ch);

    switch(ch){
        case 1: printf("Sum=%d",a+b);
		break;
        case 2: printf("Sub=%d",a-b);
		break;
        case 3: printf("Mul=%d",a*b);
		break;
        case 4: if(b!=0) printf("Div=%.2f",(float)a/b);
                else
				 printf("Division by zero not allowed");
                break;
        default: printf("Invalid choice");
    }
    return 0;
}

