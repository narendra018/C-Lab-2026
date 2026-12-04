#include<stdio.h>
#include<string.h>
int main(){
    char str[50];
    scanf("%[^\n]s",str);
    int len=strlen(str);
    char orig[len];
    strcpy(orig,str);
    for(int i=0,j=len-1;i<=j;i++,j--){
        int temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    for(int i=0;i<len;i++){
        if(orig[i]!=str[i]){
            printf("Not a palindrome");
            return 0;
        }
    }
    printf("Palindrome");
}