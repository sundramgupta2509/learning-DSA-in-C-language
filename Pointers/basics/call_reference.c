#include<stdio.h>

void square(int *n);

int main()
{
    int num = 4;
    square(&num);    

    printf("Number is %d\n", num);
    printf("\n");
}

void square(int *n)
{
    *n = (*n)*(*n);
    printf("Square = %d\n", *n);
}