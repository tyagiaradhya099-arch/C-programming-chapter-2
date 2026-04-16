//Input radius and find the are of circle
#include <stdio.h>
int main()
{
    float r;
    float area;
    int const pi = 3.14;
    printf("enter radius: \n");
    scanf("%f", &r);

    area = pi*r*r;

    printf("area of circle is  %f\n", area);
    return 0;
}
