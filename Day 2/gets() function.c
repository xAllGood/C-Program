#include <stdio.h>
int main()
{
    char loved[20];
    printf("Name the thing you love\n");
    gets(loved);
    printf("Yeah, I love %s\n",&loved);
    return 0;
}
