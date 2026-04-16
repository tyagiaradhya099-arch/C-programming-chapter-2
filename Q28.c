//simple calculator using switch case
#include <stdio.h>
int main()
{
    float a, b;
    char op;

    printf("Enter operator (+,-,*,/): \n");
    scanf(" %c", &op);

    printf("Enter two numbers: \n");
    scanf("%f %f", &a, &b);

    switch(op) {
        case '+':
        printf("result = %.2f", a+b);
        break;
        case '-':
        printf("result = %.2f", a-b);
        break;
        case'*':
        printf("result = %.2f", a*b);
        break;
        case '/':
        if(b!=0)
        printf("result = %.2f", a/b);
    else
    printf("division by zero not allowed");
break; 

default:
printf("invalid operator");

    }
    return 0;
}

