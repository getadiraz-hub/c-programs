#include<stdio.h>
struct employee{
    int id;
    struct  student{
        char ch;
    }s1;
}e1;
int main(){
    e1.s1.ch='A';
    printf("Nested Structure char=%c\n",e1.s1.ch);
    e1.id=24;
    printf("The num is =%d\n",e1.id);
    return 0;
}