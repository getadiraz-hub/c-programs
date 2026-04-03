#include<stdio.h>
#include<string.h>
struct employee {
    int id;
    char ch;
    char name[20];
};
int main () {
    struct employee e1;
    e1.id=10;
    printf("The number is=%d\n",e1.id);
    e1.ch='A';
    printf("The character is=%c\n",e1.ch);
    printf("My name is=");
    printf(strcpy(e1.name,"Adhiraja"));
    return 0;
}