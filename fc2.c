#include<stdio.h>

int leapyear(int a);
int leapyear(int a){
    if(a%4==0 && a%100!=0 || a%400==0){
        printf("It is a leap year\n");
    }
    else{printf("It is not a leap year\n");}
}
int main(){
    int year;
    printf("Enter year: \n");
    scanf("%d", &year);
    leapyear(year);
    return 0;
}