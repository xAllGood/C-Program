#include <stdio.h>
int main(){
    int a,i,sum=0;
    printf("please enter a number to sum of N number\n");
    scanf("%d",&a);
    for(i=1;i<=a;i++){
        sum=sum+i;
    }
        printf("Sum=%d\n",sum);
    return 0;
}
