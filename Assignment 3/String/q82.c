#include<stdio.h>
#include<string.h>
int main(){
    char ch[50];
    scanf("%[^\n]s",ch);
    int word=0;
    int cha=strlen(ch);
    for(int i=0;i<cha;i++){
        if(ch[i]==' '){
            word++;
        }
    }
    printf("%d",cha);
    printf("%d",word+1);

}