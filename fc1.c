#include<stdio.h>
 
int power(int a, int b);

int power(int a, int b){
    int ans=1;
    for(int i=1;i<=b;i++){
    ans*=a;
    }
    return ans;
}
int main(){
    int a,b;
    printf("enter value of a: \n");
    scanf("%d", &a);
    printf("enter value of b: \n");
    scanf("%d", &b);
    printf("%d raised to %d is %d\n", a,b,power(a,b));
    return 0;
}