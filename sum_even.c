#include <stdio.h>

int main() {
    int n, i, sum = 0;

    printf("Enter the limit: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        if (i % 2 == 0) {   // check if odd
            sum += i;
        }
    }

    printf("Sum of odd numbers up to %d = %d\n", n, sum);

    return 0;
}

