#include<stdio.h>
void even(int n){
     if(n%2==0){
        printf("The number is even");
    }
    else{
        printf("The number is odd");
    }
    return;
}
int main(){
    int n;
    printf("Enter a number");
    scanf("%d", &n);
    even(n);
    return 0;
}