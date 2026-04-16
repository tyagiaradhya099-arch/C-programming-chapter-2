// write a program to print the avg. of three numbers

#include <stdio.h>
#include <math.h>
int main ()
{
    float x, y, z, average;
    printf("enter x : ");
    scanf("%f", &x);

    printf("enter Y : ");
    scanf("%f", &y);

    printf("enter z : ");
    scanf("%f", &z);

    average = (x + y + z)/3;

    printf("the average of three no. is : %.2f\n", average);
    return 0;
}