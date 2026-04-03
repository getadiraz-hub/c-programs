#include<stdio.h>
int main() {
    int a=10;
    int b=20;
    int *x;
    int *y;
    int sum;
    x=&a;
    y=&b;
    sum=*x+*y;
    printf("addition=%d",sum);
    return 0;
}