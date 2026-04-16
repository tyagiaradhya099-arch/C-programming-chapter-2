// If a number is a two digit no. or not

#include <stdio.h>
#include <math.h>
int main()
{
    int x;
    printf("enter no. : ");
    scanf("%d", &x);
    printf("%d", x > 9 && x < 100);
}