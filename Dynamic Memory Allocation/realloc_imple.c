#include<stdio.h>
#include<stdlib.h>

int main()
{
    int * ptr;
    ptr = (int*) calloc(5, sizeof(int));

    ptr[0] = 2;
    ptr[1] = 8;
    ptr[2] = 12;
    ptr[3] = 1;
    ptr[4] = 7;

    for(int i = 0; i < 5; i++){
        printf("%d\n", ptr[i]);
    }

    ptr = realloc(ptr, 8);
    for(int i = 0; i < 5; i++){
        printf("%d\n", ptr[i]);
    }
    printf("\n");
}