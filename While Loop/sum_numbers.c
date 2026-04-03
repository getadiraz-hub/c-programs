#include<stdio.h>
int main() {
    int n=5, i=1, sum=0;
    while(i<=n) {
        sum+=i;
        i++;
    }
    printf("The sum of numbers is: %d\n",sum);
    return 0;
}