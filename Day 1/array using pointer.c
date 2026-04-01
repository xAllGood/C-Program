#include <stdio.h>
int main()
{
    int n,i;
    printf("Enter array size\n");
    scanf("%d",&n);
    if(n==0){
        printf("Invalid array");
        return 0;
    }
    else{
        int arr[n];
        int *p=arr;
        int sum=0;
        printf("Enter %d values for array\n",n);
    for(i=0;i<n;i++){
        scanf("%d",(p+i));
        sum=sum + *(p+i);
    }

    printf("Your array is\n");
    printf("[");

    for(i=0;i<n-1;i++){
        printf("%d ",*(p+i));
    }
    printf("%d",*(p+i));
    printf("]\n");
    printf("Sum of array=%d",sum);

    return 0;
    }
}
