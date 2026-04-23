#include <stdio.h>
#include <stdlib.h>
#include "structure.h"

void main(void)
{
    int a, b, c;
    printf("Entrez trois entiers : ");
    scanf("%d, %d, %d", &a, &b, &c);
z
    printf("Voici les entiers : %d, %d, %d\n", a, b, c);
    printf("Leur moyenne est : %f", average(a, b, c));
}

float average(int a, int b, int c)
{
    return (a + b + c) / 3.0; // / = division entière donc faut 3.0 pour float
}
