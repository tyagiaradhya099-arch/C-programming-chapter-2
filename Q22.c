//Use of assinment operator
#include <stdio.h>
int main()
{ 
    int num;
    printf("Enter number : \n");
    scanf("%d", &num);

    num += 5;
    printf("after += 5 -> %d\n", num);

    num -= 4;
    printf("after -= 4 -> %d\n", num);

    num *= 3;
    printf("after *= 3 -> %d\n", num);

    num /= 2;
    printf("after /= 2 -> %d\n", num);

    return 0;
    

}