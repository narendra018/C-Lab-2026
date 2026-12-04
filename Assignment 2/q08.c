#include<stdio.h>
int main(){
    int arr[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d", &arr[i][j]);
        }
    }
    int sum;
    for(int i=0;i<3;i++){
        sum=0;
        for(int j=0;j<3;j++){
            sum=sum+arr[i][j];
        }
        printf("The sum of this row is:%d\n",sum);
    }


}
