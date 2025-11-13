#include<stdio.h>
int main()
{
    int arr[100], n;
    printf("Enter no. of elements in array: \n");
    scanf("%d", &n);
    printf("Enter the %d elements: \n", n);
    for(int i=0;i<n;i++){
        scanf("%d", &arr[i]);
    }
    n--;
    printf("Array after deleting last element: \n");
    for(int i=0;i<n;i++){
        printf("%d ", arr[i]);
    }
}