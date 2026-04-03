#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr, n, i;
    printf("Enter the array length=");
    scanf("%d",&n);
    ptr=(int*)calloc(n,sizeof(int));
    if(ptr==NULL){
        printf("Memory allocation failed");
        return 1;
    }
    printf("Enter the elements:");
    for(i=0;i<n;i++){
        scanf("%d",(ptr+i));
    }
    printf("Value you entered=\n");
    for(i=0;i<n;i++){
        printf("%d\n",*(ptr+i));
    }
    free(ptr);
    return 0;
}