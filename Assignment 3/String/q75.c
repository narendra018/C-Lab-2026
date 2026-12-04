#include<stdio.h>
#include<string.h>
int main(){
    char s1[50];
    scanf("%[^\n]s",s1);
    char s2[50];
    scanf(" %[^\n]s",s2);
    int n=strlen(s1);
    int i=0;
    while(s1[i]!='\0' || s2[i]!='\0'){
        if(s1[i]!=s2[i]){
            if(s1[i]>s2[i]){
                printf("First string is greater");
                return 0;
            }
            printf("Second string is greater");
            return 0;
        }

        i++;
    }
    printf("both are equal");
}