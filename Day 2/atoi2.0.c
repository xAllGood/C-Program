#include <stdio.h>
#include <stdlib.h>
int main()
{
    int you;
    int methus;
    char years[20];

    printf("Enter your age\n");
    gets(years);
    you=atoi(years);

    printf("Enter Methus age\n");
    gets(years);
    methus=atoi(years);

    printf("Your age is %d\n",you);
    printf("Methus age is %d\n",methus);

    return 0;
}
