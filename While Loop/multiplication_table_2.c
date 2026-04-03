#include<stdio.h>
int main() {
    int num=2, i=1;
    while(i<=10) {
        printf("%d * %d = %d\n",num, i, num*i);
        i++;
    }
}