#include<stdio.h>
struct employee{
    int roll, sub1, sub2, tot, avg;
    char name[20];
}e1;
int main(){
    for(int i=0;i<5;i++){
        printf("Roll No=%d\n",i+1);
        printf("Enter name=");
        scanf("%s",e1.name);
        printf("Marks of sub1=");
        scanf("%d",&e1.sub1);
        printf("Marks of sub2=");
        scanf("%d",&e1.sub2);
        e1.tot=e1.sub1+e1.sub2;
        printf("Total=%d\n",e1.tot);
        e1.avg=e1.tot/2;
        printf("Average=%d\n",e1.avg);
        if(e1.avg>=40){
            printf("result is pass\n");
        }
        else{
            printf("Result is fail\n");
        }
    }
    return 0;
}