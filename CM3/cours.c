#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "structure.h"


//Cours

int main(void)
{
    int n;
    printf("Combien de points voulez-vous ? : ");
    scanf("%d", &n);

    Point *points = malloc(n * sizeof(Point));
    for (int i = 0; i < n; i++)
    {
        printf("Donnez les coordonnees du point %d :\n", i);
        scanf("%f %f", &points[i].x, &points[i].y);
    }

    for (int i = 0; i < n; i++)
    {
        printf("%f %f\n", points[i].x, points[i].y);
    }

    free(points);
    return 0;
}

/* Ecrire un programme qui définit une structure point, elle aura 2 coordonnées flottantes x y un 
tableau de N points ou N est demandé a l'utilisateur, rempli le 
tableau dont les coordonnées sont données à l'utilisateur */



