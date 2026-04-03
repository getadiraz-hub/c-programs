#include<stdio.h>

void print(int nRows) {
    int i, j, space;

    for (i = 1; i <= nRows; ++i) {
        
        for (space = 1; space <= nRows - i; ++space) {
            printf(" ");
        }
        
        for (j = 1; j <= i; ++j) {
            printf("*");
        }
        
        printf("\n");
    }
}

int main() {
    int num_rows;

    printf("Enter the number of rows: ");
    
    scanf("%d", &num_rows);

    
    print(num_rows);

    return 0;
}