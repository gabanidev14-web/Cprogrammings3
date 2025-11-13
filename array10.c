#include<stdio.h>
int main()
{
    int arr[10], freq[10], i, j;
    printf("Enter the 10 elements: \n");
    for(i=0;i<10;i++){
        scanf("%d", &arr[i]);
        freq[i]= -1;
    } 
    for (i = 0; i < 10; i++) {
        int count = 1;
        if (freq[i] != -1)  
            continue;

        for (j = i + 1; j < 10; j++) {
            if (arr[i] == arr[j]) {
                count++;
                freq[j] = 0;  
            }
        }
        freq[i] = count;
    }
    printf("\nNumber    Frequency\n");
    for (i = 0; i < 10; i++) {
        if (freq[i] != 0)  
            printf("%d    %d\n", arr[i], freq[i]);
    }
    return 0;
}
   