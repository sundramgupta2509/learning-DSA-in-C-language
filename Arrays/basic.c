#include<stdio.h>
int main() {

int marks[3];

printf("phy= ");
scanf("%d", &marks[0]);

printf("chem= ");
scanf("%d", &marks[1]);

printf("maths= ");
scanf("%d", &marks[2]);

printf("phy is %d\n chem is %d\n maths is %d\n", marks[0], marks[1] ,marks[2]);

}