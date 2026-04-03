#include<stdio.h>
int main() {
    int avg;
    printf("Enter average marks=");
    scanf("%d",&avg);
    switch(avg/10) {
        case 10:
        case 9:
            printf("A+\n");
            break;
        case 8:
        case 7:
            printf("B+\n");
            break;
        default:
            printf("invalid");
    }
    return 0;
}