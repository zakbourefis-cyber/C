//Exercice 1
int increment(int *val);
int sum(int *val1, int *val2);
int permutation_circulaire(int *a, int *b, int *c);

//Exercice 3
int str_len(char *c);

typedef struct {
    int *info;      // Le contenu du tableau
    int size;       // Nombre d'éléments actuellement dedans
    int capacity;   // Place totale disponible
} Sioux;