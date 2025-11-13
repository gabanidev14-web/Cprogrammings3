#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter the string: \n");
    gets(str);
    int l=strlen(str);
    printf("Length of string is %d\n", l);
}