#include<stdio.h>

void swapvalue(int a,int b);
void swapvalue(int a,int b){
    int temp;
    temp=a;
    a=b;
    b=temp;
    printf("value of a is %d \nvalue of b is %d\n", a,b);
}
int main(){
    int a,b;
    printf("enter value of a and b: \n");
    scanf("%d %d", &a,&b);
    swapvalue(a,b);
    return 0;
}