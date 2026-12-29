#include<stdio.h>
#include<stdlib.h>

int main() {
    int i, j, sum = 0;

    int a[3][4], b[4][2], sumresult[3][2];

    printf("Enter first Matrix:\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<4; j++){
            printf("Enter the %d %d th element of first matrix: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    
    printf("Enter second Matrix:\n");
    for(int i=0; i<4; i++){
        for(int j=0; j<2; j++){
            printf("Enter the %d %d th element of first matrix: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    // printf("Enter first Matrix:\n");
    // for(int i=0; i<3; i++){
    //     for(int j=0; j<2; j++){
    //         printf("Enter the %d %d th element of first matrix: ", i, j);
    //         scanf("%d", &result[i][j]);
    //     }
    // }

    // Sum of matrix a and b.

    printf("Sum of matrix is:\n");
    
    for(int i )
}