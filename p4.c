#include<stdio.h>
int main()
{
  char*books[3];
  char names[3][50];
  int i;

  printf("enter names of three books\n:");
  for(i=0;i<3;i++)
    {
        printf("book %d",i+1);
        scanf(" %[^\n]",names[i]);
        books[i]=names[i];
    }
      
    printf("you entered the following book names :");
    for(i=0;i<3;i++)
      {
        printf("%s",*(books+i));
      }
}