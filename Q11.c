//Check if the number is positive, negative or zero
#include <stdio.h>
#include <math.h>
int main() {
    int number;
    printf("enter number :  \n");
    scanf("%d", &number);
    
        if( number > 0){
            printf("number is positive\n");
        }
        else if( number < 0){
            printf("number is negative\n");
        }
        else{
            printf("zero\n");
        }
        return 0;
    }
    
