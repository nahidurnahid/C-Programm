#include<stdio.h>

int main() {
    int A[3][2], B[3][2], c[3][2];


    for(int row = 0; row < 3; row++) {
        for(int col = 0; col < 2; col++) {
            printf("A[%d][%d] = ", row, col);
            scanf("%d", &A[row][col]);
        }
    }


    printf("A=\n");
    for(int row = 0; row < 3; row++) {
        for(int col = 0; col < 2; col++) {
            printf("%d ", A[row][col]);
        }
        printf("\n");
    }


    for(int row = 0; row < 3; row++) {
        for(int col = 0; col < 2; col++) {
            printf("B[%d][%d] = ", row, col);
            scanf("%d", &B[row][col]);
        }
    }

    // Display matrix B
    printf("B=\n");
    for(int row = 0; row < 3; row++) {
        for(int col = 0; col < 2; col++) {
            printf("%d ", B[row][col]);
        }
        printf("\n");
    }

    for(int row = 0; row < 3; row++) {
        for(int col = 0; col < 2; col++) {
            c[row][col] = A[row][col] + B[row][col];
        }
    }


    printf("C  = \n");
    for(int row = 0; row < 3; row++) {
        for(int col = 0; col < 2; col++) {
            printf("%d ", c[row][col]);
        }
        printf("\n");
    }

    return 0;
}
