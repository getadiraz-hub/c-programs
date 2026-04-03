#include<stdio.h>
int main() {
    int arr[3];
    int i=0;
    printf("Enter three integer elements:\n");
    for (i = 0; i < 3; i++) {
        scanf("%d", &arr[i]);
    }
    printf("\nOriginal array elements:\n");
    for (i = 0; i < 3; i++) {
        printf("%d\n", arr[i]);
    }
    arr[1] = 99;
    printf("Array after update:\n");
    for (i = 0; i < 3; i++) {
        printf("%d\n", arr[i]);
    }
    return 0;
}