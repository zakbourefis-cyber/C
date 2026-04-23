#include <stdio.h>

#include <stdbool.h>

#include <getopt.h>

// #include "utils.h"
#include <stdlib.h>

int main(int argc, char *argv[]) {
  // printf("Yo\n");
  // int a = 6;
  // int b = 4;
  // int add = ajoute(a, b);
  // printf("%d + %d = %d\n", a, b, add);

  bool fin_option = false;

  do {

    int options = getopt(argc, argv, "hv:a");

    switch (options) {

    case 'h':
      printf("Aide\n");
      break;

    case 'v':
      printf("Visualiser\n");
      printf("%s\n", optarg);
      break;

    case 'a':
      printf("Autre\n");
      break;

    // Fin options
    case -1:
      fin_option = true;
      break;

    default:
      printf("Entre h/f/a pour avoir des trucs jsp bro\n");
      break;

    }
  } while (!fin_option);

  return EXIT_SUCCESS;
}