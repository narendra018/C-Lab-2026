#include<stdio.h>
#include<string.h>
int word(char *str){
    int i=0;
    int space=0;
    int len=strlen(str);
    for(i=0;i<len;i++){
        if(str[i]==' '){
            space++;
        }
    }
    return space;
}
int main(){
    char str[50];
    scanf("%[^\n]s",str);
    int spa=word(str);
    int inc=strlen(str);
    int exc=strlen(str)-spa;
    printf("Including spaces:%d",inc);
    printf("excluding spaces:%d",exc);
}