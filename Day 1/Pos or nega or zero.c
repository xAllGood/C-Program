#include <stdio.h>
int main(){
    int a;
    printf("Enter a number\n");
    scanf("%d",&a);
    if(a==0)
        printf("%d is Zero\n",a);
    else if(a>0)
        printf("%d is Positive\n",a);
    else
        printf("%d is Negative\n",a);
    return 0;
}
