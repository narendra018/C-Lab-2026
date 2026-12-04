#include<stdio.h>
int main(){
    int n;
    printf("Enter a number");
    scanf("%d", &n);
    int k;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            printf(" ");
        }
        k=64+i;
        for(int j=1;j<=i;j++){
            printf("%c",k);
        }
        printf("\n");
    }
}