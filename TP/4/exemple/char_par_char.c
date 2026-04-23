#include <stdio.h>
#include <stdlib.h>

// Ecrire un pg qui copie qq chose dans un fichier, char par char

int main(int argc, char *args[]) {

  // Ouverture
  FILE *fichier = fopen("./fichier.txt", "w");

  int i = 0;

  do {
    // On ajoute chaque charactère au fichier un à un
    fputc(args[1][i], fichier);
    i++;
  } while (args[1][i] != '\0');

  // On as fini
  fclose(fichier);

  return EXIT_SUCCESS;
}