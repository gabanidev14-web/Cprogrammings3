#include <stdio.h>

int main() {
    int arr[100] = {2, 3, 4, 5}; 
    int n = 4;                    
    int newNumber = 8;            

    for (int i = n; i > 0; i--) {
        arr[i] = arr[i - 1];
    }

    arr[0] = newNumber;
    n++;

    printf("Updated array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}