#include <stdio.h>
int main() {
    int arr[] = {10, 25, 50, 75, 100};
    int length = sizeof(arr) / sizeof(arr[0]);
    printf("The size of the array is: %d\n", length);
    return 0;
}