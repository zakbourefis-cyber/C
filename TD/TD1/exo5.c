#include <stdio.h>
#include <stdlib.h>
#include "structure.h"

int main(void)
{
    
    int nb_juge = 10;
    float note;
    float notes_juge[nb_juge];

    for (int i = 0; i < nb_juge; i++)
    {
        printf("Entrez la note du juge %d\n", i + 1);
        scanf("%f", &note);
        notes_juge[i] = note;
    }
    float max = note_maximale(notes_juge, nb_juge);
    printf("La note maximale est : %.2f\n", max);

    float min = note_minimale(notes_juge, nb_juge);
    printf("La note minimale est : %.2f\n", min);

    float somme = somme_notes(notes_juge, nb_juge);
    printf("La somme des notes est de : %f\n", somme);

    float moyenne_olympique = (somme - (max + min)) / 8.0;
    printf("La moyenne olympique est de : %f\n", moyenne_olympique);

    return 0;
}

float note_maximale(float tab_notes[], int taille)
{
    float max = tab_notes[0];
    for (int i = 1; i < taille; i++)
    {
        if (tab_notes[i] > max)
        {
            max = tab_notes[i];
        }
    }
    return max;
}

float note_minimale(float tab_notes[], int taille)
{
    float min = tab_notes[0];
    for (int i = 1; i < taille; i++)
    {
        if (tab_notes[i] < min)
        {
            min = tab_notes[i];
        }
    }
    return min;
}

float somme_notes(float tab_notes[], int taille)
{
    float resultat = 0.0;
    for (int i = 0; i < taille; i++)
    {
        resultat = resultat + tab_notes[i];
    }
    return resultat;
}