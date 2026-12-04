#include<stdio.h>
int squ(int *a){
    *a=*a**a;
    return *a;

}
int main(){
    int n;
    scanf("%d",&n);
    int square=squ(&n);
    int cube=squ(&n);
    printf("%d\n",square);
    printf("%d",cube);
}