#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    scanf("%[^\n]s",str);
    int len=strlen(str);
    char ch;
    printf("Char to replace:");
    scanf(" %c",&ch);
    char new;
    printf("New character:");
    scanf(" %c",&new);
    int k;
    for(int i=0;i<len;i++){
        if(ch==str[i]){
            k=i;
            break;
        }
    }
    str[k]=new;
    printf("%s",str);

}