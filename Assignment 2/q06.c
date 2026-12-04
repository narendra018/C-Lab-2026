//Program to reverse array
#include<stdio.h>
int main(){
    int k[100];
    int n;
    printf("How many no:");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&k[i]);
    }
    for(int i=0,j=n-1;i<n/2;i++,j--){
        int temp=k[i];
        k[i]=k[j];
        k[j]=temp;
    }
    for(int i=0;i<n;i++){
        printf("%d",k[i]);
    }
}