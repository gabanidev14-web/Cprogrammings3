#include<stdio.h>
int main()
{
    int arr[100],n,value,found=0;
    printf("Enter no. of elements in array: \n");
    scanf("%d", &n);
    printf("Enter the %d elements: \n",n);
    for(int i=0;i<n;i++){
        scanf("%d", &arr[i]);
    }
    printf("Enter the value to search: \n");
    scanf("%d" ,&value);
    for(int i=0;i<n;i++){
        if(arr[i]==value){
            printf("Value %d is found at position %d\n", value, i+1);
            found=1;
        }
    }
    if(!found)printf("Value %d is not found\n",value);
}