#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int i;
    printf("Enter the string: \n");
    gets(str);
    for(i=0;str[i]!='\0';i++){
        if(isupper(str[i])){
            str[i] = tolower(str[i]);
        }
        else if(islower(str[i])){
            str[i] = toupper(str[i]);
        }
    }
    printf("Toggled string is: %s", str);
}
