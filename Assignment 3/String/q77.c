#include<stdio.h>
#include<string.h>
void copy(char s1[],char s2[]){
    strcpy(s1,s2);
    printf("%s",s1);
}
void add(char s1[],char s2[]){
    strcat(s1,s2);
    printf("%s",s1);
}
void comp(char s1[],char s2[]){
    printf("%d",strcmp(s1,s2));
}
int main(){
    char s1[50];
    scanf("%[^\n]s",s1);
    char s2[50];
    scanf(" %[^\n]s",s2);
    copy(s1,s2);
    add(s1,s2);
    comp(s1,s2);

}