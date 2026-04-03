#include <stdio.h>
#include <stdbool.h>

int main() {
  int age;
  char gen;
  printf("Enter your age and gender= ");
  scanf("%d %c",&age,&gen); 
  if (age >= 65) {
      if (gen == 'M') {
        printf("retired");
        }
    }
    else {
        printf("employee");
    }
  return 0;
}