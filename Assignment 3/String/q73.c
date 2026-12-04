#include<stdio.h>
int main(){
    char s1[50];
    char s2[50];
    scanf("%[^\n]s",s1);
    int i=0;
    int len=0;
    while(s1[i]!='\0'){
        i++;
        len++;
    }
    for(i=0;i<len;i++){
        s2[i]=s1[i];
    }
    s2[i]='\0';
    printf("%s",s2);
}