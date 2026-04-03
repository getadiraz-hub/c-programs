#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr=(int*)malloc(10*sizeof(int));
    ptr[0]=1;
    ptr[1]=2;
    ptr[2]=3;
    ptr[3]=4;
    ptr[4]=5;
    ptr[5]=6;
    ptr[6]=7;
    ptr[7]=8;
    ptr[8]=9;
    ptr[9]=10;
    ptr=(int*)realloc(ptr,15*sizeof(int));
    for(int i=9;i<15;i++){
        ptr[i]=i+1;
    }
    for(int i=0;i<15;i++){
        printf("%d\n",ptr[i]);
    }
    free(ptr);
    return 0;
}