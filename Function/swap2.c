#include <stdio.h>

int a, b;

void swap();

int main() {
    a = 5;
    b = 10;
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap();
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
void swap() {
    int temp = a;
    a = b;
    b = temp;
}
