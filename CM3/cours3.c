#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "structure.h"


//Cours

int main(int argc, char *argv[])
{
    printf("%d\n",argc);
    for (int i = 0; i < argc; i++)
    {
        printf("Argument %d : %s\n",i,argv[i]);
    }
}