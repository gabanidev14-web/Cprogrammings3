#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i=0;
    printf("Enter the string: \n");
    gets(str);
    strupr(str);
    printf("%s", str);
}
