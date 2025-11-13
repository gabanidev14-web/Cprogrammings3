#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100];
    printf("Enter the string: \n");
    gets(str1);
    strrev(str1);
    printf("Reversed string is %s\n", str1);
}