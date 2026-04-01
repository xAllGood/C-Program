#include <stdio.h>
int main(){
    int a;
    printf("Enter an integer to find odd or even\n");
    scanf("%d", &a);
    if (a%2==0)
        printf("Even\n");
    else
        printf("Odd\n");
    return 0;
}
