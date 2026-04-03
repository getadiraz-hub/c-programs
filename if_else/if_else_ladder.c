#include<stdio.h>
int main() {
    int avg;
    printf("Enter average marks=");
    scanf("%d",&avg);
    if(avg<0 || avg>100) {
        printf("Invalid");
    }
    else if(avg>=80) {
        printf("A+");
    }
    else if(avg>=60) {
        printf("B+");
    }
    else if(avg>=40) {
        printf("C");
    }
    else {
        printf("fail");
    }
    return 0;
}