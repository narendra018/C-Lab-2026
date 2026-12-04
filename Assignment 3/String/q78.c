#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    scanf("%[^\n]s",str);
    char ch;
    int len=strlen(str);
    scanf(" %c",&ch);
    for(int i=0;i<len;i++){
        if(ch==str[i]){
            printf("found");
            return 0;
        }
    }
    printf("not found");
    return 0;

}