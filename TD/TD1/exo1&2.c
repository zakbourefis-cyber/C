#include <stdio.h>
#include <stdlib.h>
#include "structure.h"

//Exo 1
int main()
{
    int cpt = 0;
    int car = getchar(); 

    while (car != '\n')
    {
        cpt++;
        car = getchar();
    }

    printf("%d\n", cpt);
    return 0;
}

//Exo 2
int sum_array(int array[], int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += array[i];
    }
    return sum;
}

int average(int a, int b, int c)
{
    return (a + b + c) / 3;
}

