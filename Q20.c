//Check if it is a vowel or not
#include <stdio.h>
int main()
{
    char ch;

    printf("Enter a character : \n");
    scanf(" %c", &ch);//space between " and % is important

    if (ch=='a' || ch=='i' || ch=='e' || ch=='o' || ch=='u'||
        ch=='A' || ch=='I' || ch=='E' || ch=='O' || ch=='U')
        {
            printf("it is a vowel\n");
        }
        else {
            printf("not a vowel\n");
        }

    return 0;
}