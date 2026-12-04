#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    scanf("%[^\n]s",str);
    char *p=str;
    char rev[50];
    char *j=rev;
    int n=strlen(str);
    int i;
    for(i=0;i<n;i++){
        *(j+i)=*(p+n-i-1);
    }
    *(j+i)='\0';
    printf("%s",rev);
}