#include<stdio.h>
int main()
{
    int arr[100];
    int n,new;
    printf("Enter number of elements in array: \n");
    scanf("%d", &n);
    printf("Enter the %d elements: \n", n);
    for(int i=0;i<n;i++){
        scanf("%d", &arr[i]);
    }
    printf("Enter the number to add at the end: \n");
    scanf("%d", &new);
    arr[n] = new;
    n++;
    printf("Array: \n");
    for(int i=0;i<n;i++){
        printf("%d ", arr[i]);
    }
}