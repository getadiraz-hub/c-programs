#include<stdio.h>
int main(){
    int arr[3][3]={
        {1,3,4},
        {2,4,5},
        {3,4,1},
    };
    printf("\n%x",arr[0]);
    printf("\n%x",arr[0][2]);
    printf("\n%x",arr[1]);
    printf("\n%x",arr[1][2]);
    printf("\n%x",arr[2]);
    printf("\n%x",arr[2][2]);
    return 0;
}