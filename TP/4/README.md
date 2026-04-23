# Compilation

## Intro

`.c` -> `.o` -> `executable`

Avec `.c` le fichier source, `.o` le fichier "objet" (binaire) et `executable` le fichier final

\*\* Compiler independament pour eviter des trop gros temps de compilation

> Makefile

Compile seulement les fichiers appropriés.

---

## Préprocessing

> Avant la compilation

```C
// --- FICHIER .h
#include [...]
#define N 100

// ---

#ifndef PILE_H
    #define PILE_H
    #include [...]
#endif

// --- *** --- *** ---
// --- FICHIER .c
// --- EXIT CODES

* int main(int argc, char *args[]) {
    [...]
    return EXIT_SUCCES;
}
//  ou ERROR      ; par exemple
```

## Compilation

Actuellement on fait :

```bash
gcc -o pile pile.c
```

En général on rajoute en plus :

- `-Wall` : W(arning) all, affiche les warnings
- `-Werror` : W(arning) error, bloque la compilation au niveau warning. (ne compile pas en cas d'avertissements)

### Obtention du fichier intermediaire

```bash
gcc -Wall -Werror -c pile.o pile.c
gcc -Wall -Werror -c file.o file.c
[...]
```

Puis pour obtenir l'executable a partir de plusieurs fichier .o :

```bash
gcc -Wall -Werror -o monPrograme file.o pile.o [...]
```

Mais c'est sacrément galère.
C'est pourquoi :

## Makefile

> Stoque toutes les commandes gcc et permet de run plusieures commandes en une seule

```bash
fichier : Makefile
--- vvvvvvvv ---
all:
    gcc -Wall -Werror -c pile.o pile.c
    gcc -Wall -Werror -c file.o file.c
    gcc -Wall -Werror -o monPrograme file.o pile.o [...]
```

puis

```bash
make
```

Exemple plus concret :

```Makefile
CFLAGS=-Wall -Werror

all : utils cm4

utils :
	gcc $(CFLAGS) -c utils.o utils.c

cm4 :
	gcc $(CFLAGS) -c cm4.o cm4.c
	gcc $(CFLAGS) -o cm4 cm4.o utils.o

clean :
	rm *.o cm4
```

```bash
# == make all
make

# Executer un truc en particulier
# make {nomcommande}
make utils

# clean
make clean

# etc...
```

C'est très puissant.

# Fichiers

```c
#include <stdlib.h>
FILE * fichier = fopen(char*fichier, char*mode)
                 fclose(FILE*)

// Ecrire
fprintf(FILE*, "Hello, %d\n", 12);
fprintc(FILE*, char);

// Lire
fscanf(FILE*, "%d", &n);

// "pas très important mais utile"
fseek() // - avance/recule le curseur dans le fichier
ftell() // - remonte ou l'on se trouve dans le fichier
rewind() // - Reviens en arrière dans le fichier 

// End Of File
// EOF
// '\0'
```

