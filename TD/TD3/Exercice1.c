#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "structure.h"

//Exercice 1

// 4. fonction initialiser_cinema
int main(void)
{
    Cinema cinema;
    int nb_places[][2] = {{5,4}, {4,3}, {10,4}};
    
    initialiser_cinema(&cinema, nb_places);
    
    return 0;
}

void initialiser_cinema(Cinema *cinema, int nb_places[NB_SALLES][2]) {
    for (int i = 0; i < NB_SALLES; i++)
    {
        initialiser_salle(&cinema->salles[i], nb_places[i]);
    }
}

int creer_numero(int i, int j)
{
    return NB_COLONNE_MAX*i + j;
}

void initialiser_type(Place *place, int no_rangee)
{
    place -> type = VIP;
}

void initialiser_salle(Salle *salle, int nb_places[2])
{
    salle->nb_rangees = nb_places[0];
    salle->nb_colonnes = nb_places[1];

    for (int i = 0; i < salle->nb_rangees; i++)
    {
        for (int j = 0; j < salle->nb_colonnes; j++)
        {
            Place *place = &salle->places[i][j];
            place->numero = creer_numero(i, j);
            pla
        }
    }
}