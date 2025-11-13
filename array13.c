#include <stdio.h>

int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;                            
    int newNumber = 5;                   
    int position;   
    printf("Enter position at number to be entered: \n");
    scanf("%d", &position);                  

    if (position < 0 || position > n) {
        printf("Invalid position!\n");
        return 1;
    }

    for (int i = n; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position] = newNumber;
    n++; 
    
    printf("Updated array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
