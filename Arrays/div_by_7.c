#include<stdio.h>

int div7 (int arr[], int n);

int main(){
    int arr[] = {45, 67, 49, 343 , 7 ,77, 21, 87, 56};
    
    div7 (arr , 9);
}

int div7 (int arr[], int n)
{
    int count = 0;
    for(int i=0; i<n; i++)
    {
        if(arr[i] % 7 == 0)
        {
            count++;
            printf("%d\n", arr[i]);
        }
    }
    printf("Number of element in array div by 7 = %d\n", count);
}