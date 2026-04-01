#include <stdio.h>
int main()
{
    int a;
    int *p=&a;
    printf("Enter a value\n");
    scanf("%d",&a);
    printf("a=%d\n",a);
    printf("Address of a=%p\n",&a);
    a=a+5;
    printf("value after modifying=%d\n",*p);
    return 0;
}
