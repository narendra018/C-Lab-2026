#include<stdio.h>
#include<string.h>
int main(){
    char name[50];
    printf("Enter ur name:");
    scanf("%[^\n]s",name);
    int len=strlen(name);
    int k;
    for(int i=0;i<len;i++){
        printf("%c=",name[i]);
        k=(int)name[i];
        printf("%d",k);
        printf("\n");
    }
    

}