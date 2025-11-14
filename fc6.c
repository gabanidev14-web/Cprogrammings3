#include<stdio.h>

float add(float a,float b);
float sub(float a,float b);
float multi(float a,float b);
float div(float a,float b);

int main(){
    float n1,n2;
    int choice;
    printf("    SIMPLE CALCULATOR\n");
    printf("---------------------------\n");
    printf("Enter 1 for addition\n");
    printf("Enter 2 for subtraction\n");
    printf("Enter 3 for multiplication\n");
    printf("Enter 4 for division\n");
    printf("---------------------------\n");
    scanf("%d",&choice);

    printf("Enter first number: \n");
    scanf("%f", &n1);
    printf("Enter second number: \n");
    scanf("%f", &n2);

    switch(choice){
        case 1:
            printf("%.2f", add(n1,n2));
            break;
        case 2:
            printf("%.2f", sub(n1,n2));
            break;
        case 3:
            printf("%.2f", multi(n1,n2));
            break;
        case 4:
            if(n2!=0)printf("%.2f", div(n1,n2));
            else printf("division by zero cannot be done!!\n");
            break;
        default:
        printf("INVALID\nEnter choice only from 1-4!!\n");
        return 1;
    }
    return 0;
}

float add(float a,float b){
    return a+b;
}
float sub(float a,float b){
    return a-b;
}
float multi(float a,float b){
    return a*b;
}
float div(float a,float b){
    return a/b;
}