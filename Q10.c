// swapping [ how you will write in exam , different logic]
#include <stdio.h>
int main() {
    int a, b;
    printf("enter a \n");
    scanf("%d", &a);
    printf("enter b \n");
    scanf("%d", &b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("after swapping  \n");
    printf("a = %d, b = %d\n", a, b);

     return 0;
}