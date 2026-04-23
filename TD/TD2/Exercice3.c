#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "structure.h"

//Exercice 3

int str_len(char *c);
char* str_cpy(char *dest, char *src);

int main(void) {
    char source[] = "Hello";
    char destination[20]; // On s'assure d'avoir assez d'espace

    // Test de str_len
    int longueur = str_len(source);
    printf("Longueur : %d\n", longueur);

    // Test de str_cpy
    str_cpy(destination, source);
    printf("Destination apres copie : %s\n", destination);

    return 0;
}


int str_len(char *c)
{
    int cpt = 0;
    while (c[cpt] != '\0'){
        cpt++;
    }
    return cpt;
}

// Copie src vers dest
char* str_cpy(char *dest, char *src) {
    int i = 0;
    // On boucle tant que le caractère source n'est pas le caractère nul
    while (src[i] != '\0') {
        dest[i] = src[i]; // On copie le caractère
        i++;
    }
    dest[i] = '\0'; // TRÈS IMPORTANT : on ferme la chaîne de destination
    return dest;
}

