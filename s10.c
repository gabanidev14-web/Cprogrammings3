#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    printf("Enter the string: \n");
    gets(str);
    for(int i=0;str[i]!='\0';i++){
        printf("%c\n",str[i]);
    }
}
