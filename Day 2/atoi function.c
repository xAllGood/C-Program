#include <stdio.h>
#include <stdlib.h>
int main()
{
    int age;
    char years[20];
    printf("Enter your age in years\n");
    gets(years);
    age=atoi(years);
    printf("Your age is %d",age);
    return 0;
}
