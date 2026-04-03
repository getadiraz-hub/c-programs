#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5};
    int *ptr;
    for(int i=0;i<5;i++){
        ptr=&arr[i];
        printf("%d\n",*ptr);
    }
    return 0;
}