#include<stdio.h>
#include<string.h>
int main(){
    char ch[50];
    scanf("%[^\n]s",ch);
    int word=0;
    int len=strlen(ch);
    int lower=0;
    int upper=0;
    int dig=0;
    int sym=0;
    for(int i=0;i<len;i++){
        if((int)ch[i]>=97 && (int)ch[i]<=122){
            lower++;
        }
        else if((int)ch[i]>=65 && (int)ch[i]<=90){
            upper++;
        }
        else if(ch[i]>=0 && ch[i]<=9){
            dig++;
        }
        else{
            sym++;
        }
    }
    printf("%d",lower);
    printf("%d",upper);
    printf("%d",dig);
    printf("%d",sym);

}