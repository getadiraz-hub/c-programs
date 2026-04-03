#include<stdio.h>
int add(int a, int b);
int main(){
    int a,b,sum;
    printf("Enter two numbers=");
    scanf("%d%d",&a,&b);
    sum=add(a,b);
    printf("Total=%d",sum);
    return 0;
}
int add(int a, int b){
    return a+b;
}