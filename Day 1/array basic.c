#include <stdio.h>
int main(){
    int i;
    int a;
    printf("Enter array value\n");
    scanf("%d",&a);
    if(a==0){
            printf("Invalid array");
            return 0;
    }
    else{
    int arr[a];
    printf("Enter %d value\n",a);
    for(i=0;i<a;i++){
        scanf("%d",&arr[i]);
    }
    printf("Your array is\n");
    printf("[");
    for(i=0;i<a-1;i++){
        printf("%d ",arr[i]);
    }
    printf("%d",arr[i]);
    printf("]");
    }
    return 0;
}
