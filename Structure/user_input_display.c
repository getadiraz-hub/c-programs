#include<stdio.h>
struct employee {
    char name[20];
    int id;
    int salary;
}e1;
void display() {
printf("Your name is %s",e1.name);
printf("\nYour id is %d",e1.id);
printf("\nYour salary is %d",e1.salary);
}
int main() {
printf("Enter your name=");
scanf("%s",e1.name);
printf("Enter your id=");
scanf("%d",&e1.id);
printf("Enter your salary=");
scanf("%d",&e1.salary);
display();
return 0;
}