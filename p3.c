#include <stdio.h>

int main() {
    int mat[3][3];
    int *ptr = &mat[0][0]; 
    int max, min;
    int i;

    printf("Enter elements of 3x3 matrix:\n");
    for (i = 0; i < 9; i++) {
        scanf("%d", (ptr + i)); 
    }

    max = min = *ptr; 

    for (i = 1; i < 9; i++) {
        if (*(ptr + i) > max) {
            max = *(ptr + i);
        }
        if (*(ptr + i) < min) { 
            min = *(ptr + i);
        }
    }

    printf("Largest is: %d\n", max);
    printf("Smallest is: %d\n", min);

    return 0;
}