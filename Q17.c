//Check if a number is between 1 and 100
#include <stdio.h>
int main()
{
    int number;
    printf("Enter the number :  \n");
    scanf("%d", &number);
    if (1<number && 100>number) {
        printf("the number lies btw 1 and 100");
    }
    else {
        printf("do not lie\n");
    }
    return 0;

}