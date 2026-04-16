//check even or odd using teranry
#include <stdio.h>
int main()
{
    int number;
    printf("enter number : \n");
    scanf("%d", &number);

    (number%2==0) ? printf("even") : printf("odd");

    
    return 0;
}
