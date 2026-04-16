//Check the number if it is divsible by 5
#include <stdio.h>
#include <math.h>
int main() {
    int no;
    printf("enter no \n");
    scanf("%d", &no);
    if(no%5==0) {
        printf("number is divisble  by 5\n");
    }
    else{
        printf("not divisible\n");
    }
    return 0;
}