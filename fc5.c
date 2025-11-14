#include<stdio.h>

void MaxMin(int arr[], int n, int *max, int *min);

int main(){
    int arr[50], n, max, min;
    printf("Enter number of elements in array: \n");
    scanf("%d",&n);

    printf("Enter the %d elements\n", n);
    for(int i=0;i<n;i++)
    {
        scanf("%d", &arr[i]);
    }

    MaxMin(arr, n, &max, &min);

    printf("maximum value is %d\n", max);
    printf("minimum value is %d\n", min);
    return 0;
}

void MaxMin(int arr[], int n, int *max, int *min){
    *max = *min = arr[0];
    for(int i=1;i<n;i++){
        if(arr[i] > *max) *max = arr[i];
        if(arr[i] < *min) *min = arr[i];
    }
}