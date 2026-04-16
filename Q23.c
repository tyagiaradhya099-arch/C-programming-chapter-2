//Calculate compound interest using assignment operator
#include <stdio.h>
int main()
{
    float p, r, A;
    int t,i;
    printf("enter principal, rate and time\n");
    scanf("%f %f %d", &p, &r, &t);

    A = p;
    for(i=1; i<=t; i++) {
        A *= (1+r/100);
    }
    printf("Compound interest = %.2f\n", A-p);
    return 0;
}