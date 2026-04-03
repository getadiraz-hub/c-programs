#include<stdio.h>
int main(){
    int arr1[100][100], arr2[100][100], arr3[100][100];
    int r,c;
    printf("Enter row and col=");
    scanf("%d%d",&r,&c);
    printf("Enter first mat=\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr1[i][j]);
        }
    }
    printf("Enter second mat=\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr2[i][j]);
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            arr3[i][j]=0;
            for(int k=0;k<c;k++) {
                arr3[i][j] = arr3[i][j] + arr1[i][k]*arr2[k][j];
            }
        }
    }
    printf("The final mat after multiplication=\n");
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d\t",arr3[i][j]);
        }
        printf("\n");
    }
    return 0;
}