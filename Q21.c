//Check eligibility to vote
#include <stdio.h>
int main() {
    int age;

    printf("enter age : \n");
    scanf("%d", &age);
    if (age>=18)
    {
        printf("he/she is an adult\n");
    }
    else {
        printf("not an adult\n");
    }
    return 0;
}