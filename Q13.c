//Find largest of two
#include <stdio.h>
#include <math.h>
int main() {
    int a,b;
    printf("enter a \n");
    scanf("%d", &a);

    printf("enter b \n");
    scanf("%d", &b);

    if(a > b) {
        printf("a is larger\n");
    }
    else if(b > a) {
        printf("b is larger\n");
    }
    return 0;
}