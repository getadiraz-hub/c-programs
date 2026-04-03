#include<stdio.h>
void swap(int*,int*);
int main() {
    int a, b;
    a=2;
    b=3;
    printf("Before swap a=%d \t b=%d\n",a,b);
    swap(&a,&b);
}
void swap(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
    printf("After swap a=%d \t b=%d",*a,*b);
}