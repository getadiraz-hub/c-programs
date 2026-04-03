#include<stdio.h>
int main(){
    int arr[10];
    printf("Enter array elements=\n");
    for(int i=0;i<3;i++){
        scanf("%d",&arr[i]);
    }
    printf("The elements are=\n");
    for(int i=0;i<3;i++){
        printf("%d\n",arr[i]);
    }
    return 0;
}