#include<stdio.h>
int main()
{
    int arr[100], n, position;
    printf("Enter no. of elements in array: \n");
    scanf("%d", &n);
    printf("Enter the %d elements: \n", n);
    for(int i=0;i<n;i++){
        scanf("%d", &arr[i]);
    }
    printf("Enter the position to delete the element: \n");
    scanf("%d", &position);
    
    if(position<1 || position>n){
        return 0;
    }
    for(int i=position-1;i<n-1;i++){
        arr[i] = arr[i+1];
    }n--;
    printf("Array after deleting: \n");
    for(int i=0;i<n;i++){
        printf("%d ", arr[i]);
    }
}