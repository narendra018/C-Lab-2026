#include<stdio.h>
int main(){
    char str[50];
    scanf("%[^\n]s",str);
    int i=0;
    int len=0;
    while(str[i]!='\0'){
        i++;
        len++;
    }
    printf("length:%d",len);
}