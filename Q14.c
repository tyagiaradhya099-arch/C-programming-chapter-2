//check if a number lie between 10 and 50
#include <stdio.h>
int main()
{
    int number;
    printf("enter number");
    scanf("%d", &number);

    if(number >10 && number < 50) {
        printf("number lies between 10 and 50");
    }
    else {
        printf("not lie");
    }
    return 0;
}