#include<stdio.h>
int main() {
    int a=10;
    int b=20;
    int *x;
    int *y;
    int temp;
    x=&a;
    y=&b;
    temp=*x;
    *x=*y;
    *y=temp;
    printf("a=%d, b=%d",a,b);
    return 0;
}