//find largest of two
#include <stdio.h>
int main()  {
    int A, B, largest;

    printf("enter A : \n");
    scanf("%d", &A);

    printf("enter B : \n");
    scanf("%d", &B);

    largest = (A>B) ? A : B;
    printf("largest number = %d", largest);

    return 0;
}