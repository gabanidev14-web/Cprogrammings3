#include<stdio.h>
int main()
{
    int arr[100],n,value,pos=-1;
    printf("Enter no. of elements in array: \n");
    scanf("%d", &n);
    printf("Enter the %d elements: \n",n);
    for(int i=0;i<n;i++){
        scanf("%d", &arr[i]);
    }
    printf("Enter the value to delete: \n");
    scanf("%d" ,&value);

    for(int i=0;i<n;i++){
        if(arr[i]==value){
            pos=i;
            break;
        }
    }
    if(pos==-1){
            printf("Value not found in array");
            return 0;
    }else{
        for(int i=pos;i<n-1;i++){
                arr[i] = arr[i+1];
        }n--;
    }
    printf("Array after deleting %d:\n", value);
        for (int i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    

}