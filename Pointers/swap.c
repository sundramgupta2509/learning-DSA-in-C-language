#include<stdio.h>

void swap(int a, int b);

int main()
{
    int a = 5;
    int b = 2;
    swap(a, b);
}

void swap(int a, int b)
{
    int t = a;
    a = b;
    b = t;

    printf("a = %d\n", a);
    printf("b = %d\n", b);
}