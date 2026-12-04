#include<stdio.h>
int main(){
    int n;
    printf("Enter how many no:");
    scanf("%d", &n);
    int arr[100];
    printf("Enter a number");
    for(int i=0;i<n;i++){
        scanf("%d", &arr[i]);
    }
    int k;
    for(int j=0;j<n-1;j++){
        for(int i=0;i<n-1;i++){
            if(arr[i]>arr[i+1]){
                k=arr[i];
                arr[i]=arr[i+1];
                arr[i+1]=k;
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%d \t",arr[i]);
    }
}