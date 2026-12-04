#include<stdio.h>
int main(){
    char s1[50];
    printf("Enter string 1:");
    scanf("%[^\n]s",s1);
    int i=0;
    int len1=0;
    int len2=0;
    while(s1[i]!='\0'){
        i++;
        len1++;
    }
    char s2[50];
    printf("Enter string 2:");
    scanf(" %[^\n]s",s2);
    int k=0;
    while(s2[k]!='\0'){
        k++;
        len2++;
    }
    char s3[50];
    int j=0;
    for(int i=0;i<len1+len2;i++){
        if(i>=len1){
            s3[i]=s2[j];
            j++;
        }
        else{
            s3[i]=s1[i];
        }
    }
    s3[i]='\0';
    printf("%s",s3);
}