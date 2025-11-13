#include<stdio.h>
int main(){
    int a1[2][2], a2[2][2], a3[2][2],i,j,k;
    printf("enter elements of 1st 2x2 array: \n");
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            scanf("%d", &a1[i][j]);
        }
    }
    printf("enter elements of 2nd 2x2 array: \n");
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            scanf("%d", &a2[i][j]);
        }
    }
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            a3[i][j] = 0;
        }
    }
    for(i=0;i<2;i++){
        for(j=0;j<2;j++){
            for(k=0;k<2;k++){
                a3[i][j] = a3[i][j] + a1[i][k]*a2[k][j];
            }
        }
    }
    printf("The product of the two 2x2 arrays is:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("%d ", a3[i][j]);
        }
        printf("\n");
    }
    return 0;
}