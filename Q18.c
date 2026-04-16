//Check the number if it is divisible by 3 & 5
#include <stdio.h>
int main()
{
    int number;
    printf("Enter the number : \n");
    scanf("%d", &number);

    if (number%3==0 && number%5==0) {
        printf("number is divisible by both\n");
    }
    else {
        printf("not divisible\n");
    }
    return 0;
}