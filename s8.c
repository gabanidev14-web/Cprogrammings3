#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100], str2[100];
    printf("Enter the string: \n");
    gets(str1);
    strcpy(str2,str1);
    strrev(str1);
    if(strcmp(str1,str2)==0)
    {
        printf("It is a palindrome string\n");
    }
    else{
        printf("It is not a palindrome string\n");
    }
}