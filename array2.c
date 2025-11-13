#include<stdio.h>
int main()
{
    int i, arr[10];
    printf("enter 10 numbers:\n");
    for(i=0;i<10;i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("the numbers are:\n");
    printf("%d %d %d\n", arr[3], arr[6], arr[8]);
    return 0;
}