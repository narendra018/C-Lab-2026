#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    scanf("%[^\n]s",str);
    int len=strlen(str);
    int k;
    for(int i=0;i<len;i++){
        k=(int)str[i];
        if(k>96){
        k=k-32;
        str[i]=(char)k;
        }
    }
    printf("%s",str);
    return 0;

}