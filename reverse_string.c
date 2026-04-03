#include<stdio.h>
#include<string.h>
int main(){
    char s[20];
    char temp;
    printf("Enter any string=");
    scanf("%s",&s);
    int len=strlen(s);
    for(int i=0;i<len/2;i++){
        temp=s[i];
        s[i]=s[len-1-i];
        s[len-1-i]=temp;
    }
    printf("after reverse=%s",s);
    return 0;
}