#include<stdio.h>
#include<stdlib.h>

int main() {
    int i, j;

    int a[3][3], b[3][3], sum[3][3];

    printf("Enter first Matrix:\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("Enter the %d %d th element of first matrix: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    
    printf("Enter second Matrix:\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("Enter the %d %d th element of first matrix: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    // print sum

    printf("Sum is: \n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d", sum[i][j]);
        }
        printf("\n");
    }

}