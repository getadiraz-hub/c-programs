#include<stdio.h>
int main(){
    int arr [3][3]={
        {1,3,4},
        {2,4,5},
        {3,4,1},
    };
    for(int r=0;r<3;r++) {
        printf("\n%x",arr[r][2]);
    }
    return 0;
}