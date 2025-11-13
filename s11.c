#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100];
    printf("Enter the string: \n");
    gets(str1);
    strrev(str1);
    for(int i=0;str1[i]!='\0';i++){
        printf("%c\n",str1[i]);
    }
}