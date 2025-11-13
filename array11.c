#include<stdio.h>
int main()
{
    int arr[10], i, n; 
    char towards;
    printf("Enter 10 elements of array: \n");
    for(i=0;i<10;i++){
    scanf("%d", &arr[i]);
    }
    printf("Enter no. of positions to shift: \n");
    scanf("%d", &n);
    printf("Enter L for left side, R for right side\n");
    scanf(" %c", &towards);

    int shifted[10] = {0};

    if(towards== 'L' || towards== 'l'){
        for(i=0;i<10-n;i++){
        shifted[i] = arr[i+n];
        }
    }
    else if(towards== 'R' || towards== 'r'){
        for(i=0;i<10;i++){
            shifted[i+n] = arr[i];
        }
    }
    printf("\nShifted array:\n");
    for (i = 0; i<10-n; i++) {
        printf("%d ", shifted[i]);
    }
    printf("\n");

    return 0;
}