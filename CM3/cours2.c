#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "structure.h"


//Cours2

int main(void)
{
    Element x;
    x.valeur = 12;

    Element y;
    y.valeur =10;
    y.suivant = NULL;
    
    x.suivant = &y;
    Element *ptr = &x;
    while (ptr != NULL)
    {
        printf("%d\n",ptr -> valeur);
        ptr = ptr -> suivant;
    }
}


