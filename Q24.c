//Use ++ and --
#include <stdio.h>
int main()
{
    int num;

    printf("Enter number :  \n");
    scanf("%d", &num);

    printf("original value :  %d\n",num);

    num++;
    printf("After increment(num++) : %d\n", num);

    num--;
    printf("After decrement(num--): %d\n", num);

    return 0;

}