#include <stdio.h>
#include <stdlib.h>
#include "structure.h"

//Exercice 1

void main(void){
    int a = 5;
    int b = 3;

    //incrémentation
    increment(&a);
    printf("Voici l'incrementation : %d\n", a);

    //somme
    int somme = sum(&a,&b);
    printf("Voici la somme : %d\n", somme);

    //permutation
    int d, e, f;
    d = 7;
    e = 3;
    f = 4;
    permutation_circulaire(&d,&e,&f);
    printf("Voici la permutation : %d,%d,%d", d, e, f);
}

int increment(int *val){
    (*val)++;
}

int sum(int *val1, int *val2){
    int result = *val1 + *val2 ;
    return result;
}

int permutation_circulaire(int *a, int *b, int *c){
    int tmp = *a;
    *a = *b;
    *b = *c;
    *c = tmp;
}