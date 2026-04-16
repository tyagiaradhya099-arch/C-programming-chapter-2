// To check if the number is even or odd

#include <stdio.h>
#include <math.h>
int main ()
{
    //even -> 1
    //odd -> 0
    int x;
    printf("enter no. : ");
    scanf("%d", &x);
    printf("%d", x % 2 == 0);

return 0;
}
