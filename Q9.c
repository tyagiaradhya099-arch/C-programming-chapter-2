//Swap two numbers without using third variable
#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter a \n");
    scanf("%d", &a);
    printf("Enter b \n");
    scanf("%d", &b);

    a = a^b;
    b = a^b;
    a = a^b;

    printf("after swapping: \n");
    printf("a = %d, b = %d\n", a, b);

    return 0;

}