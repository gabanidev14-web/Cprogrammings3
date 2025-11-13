#include<stdio.h>
#include<string.h>
int main()
{
    char s1[100], s2[100];
    int ans;
    printf("Enter first string: \n");
    gets(s1);
    printf("Enter second string: \n");
    gets(s2);

    ans=strcmp(s1,s2);
    if(ans==0)printf("Both strings are equal.\n");
    if(ans>0)printf("String1 is greater than String2\n");
    if(ans<0)printf("String2 is greater than String1\n");
}
