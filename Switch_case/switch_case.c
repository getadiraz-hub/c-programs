#include<stdio.h>
int main() {
    int num;
    printf("Enter any number=");
    scanf("%d",&num);
    switch(num) {
        case 1:
            printf("Adhiraja\n");
            break;
        case 2:
            printf("Rahul\n");
            break;
        case 3:
            printf("Priya\n");
            break;
        default:
            printf("Invalid\n");
    }
    return 0;
}