#include<stdio.h>
struct A{
    int var;
};
int main() {
    struct A arr[2];
    arr[0].var=10;
    arr[1].var=20;
    for(int i=0;i<2;i++){
        printf("%d\n",arr[i].var);
    }
    return 0;
}