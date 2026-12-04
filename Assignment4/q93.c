#include<stdio.h>
#include<string.h>
int word(char *str){
    int i=0;
    int word=1;
    int len=strlen(str);
    for(i=0;i<len;i++){
        if(str[i]==' '){
            word++;
        }
    }
    return word;
}
int main(){
    char str[50];
    scanf("%[^\n]s",str);
    int k=word(str);
    printf("%d",k);
}