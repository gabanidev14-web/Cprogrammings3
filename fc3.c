#include<stdio.h>

int fact(int n);
int fact(int n){
    if(n==1 || n==0)
    return 1;
    int factNm1=fact(n-1);
    int factN=factNm1*n;
    return factN;
}
int main(){
    int n;
    printf("enter the number: \n");
    scanf("%d", &n);
    printf("Factorial of %d is %d\n",n,fact(n));
    return 0;
}