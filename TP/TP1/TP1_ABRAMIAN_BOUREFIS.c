#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <time.h>
#include "structure.h"

void initialiserGrille(Grille g)
{
    for (int i = 0; i < TAILLE; i++)
    {
        for (int j = 0; j < TAILLE; j++)
        {
            g[i][j] = VIDE;
        }
    }
}

void afficherGrille(Grille g)
{
    printf("\n  ");
    for (int t = 0; t < TAILLE; t++)
    {
        printf(" %d", t);
    }
    for (int i = 0; i < TAILLE; i++)
    {
        printf("\n %d", i);
        for (int j = 0; j < TAILLE; j++)
        {
            printf(" %c", g[i][j]);
        }
    }
    printf("\n");
}

void afficherGrilleVide(Grille g)
{
    printf("\n  ");
    for (int t = 0; t < TAILLE; t++)
    {
        printf(" %d", t);
    }
    for (int i = 0; i < TAILLE; i++)
    {
        printf("\n %d", i);
        for (int j = 0; j < TAILLE; j++)
        {
            if (g[i][j] != BATEAU)
            {
                printf(" %c", g[i][j]);
            }
            else
            {
                printf(" %c", VIDE); 
            }
        }
    }
    printf("\n");
}

bool peutPlacerBateau(Grille g, int x, int y, int taille, int direction) 
{
    for (int i = 0; i < taille; i++) 
    {
        int testX = x;
        int testY = y;

        if (direction == 0)
        {
            testY = y + i;
        } 
        else
        {
            testX = x + i;
        }
        
        if (testX >= TAILLE || testY >= TAILLE || testX < 0 || testY < 0) 
        {
            return false;
        }
        if (g[testX][testY] != VIDE) 
        {
            return false;
        }
    }
    return true; 
}

void placerNaviresOrdi(Grille g)
{
    int tailles[] = {5, 4, 3, 3, 2};
    
    for (int i = 0; i < NB_BATEAUX; i++)
    {
        bool place = false;
        while (!place)
        {
            int x = rand() % TAILLE;
            int y = rand() % TAILLE;
            int dir = rand() % 2;

            if (peutPlacerBateau(g, x, y, tailles[i], dir))
            {
                for (int j = 0; j < tailles[i]; j++)
                {
                    if (dir == 0) g[x][y + j] = BATEAU;
                    else g[x + j][y] = BATEAU;
                }
                place = true;
            }
        }
    }
}

void placerNaviresJoueur(Grille g)
{
    int tailles[] = {5, 4, 3, 3, 2};
    
    for (int i = 0; i < NB_BATEAUX; i++)
    {
        bool place = false;
        while (!place)
        {
            int x, y, dir;
            printf("\nBateau %d (Taille %d)", i + 1, tailles[i]);
            printf("\nEntrez (ligne,colonne,direction[0=Horiz/1=Vert]) : ");
            
            if (scanf("%d,%d,%d", &x, &y, &dir) == 3)
            {
                if (dir == 0 || dir == 1)
                {
                    if (peutPlacerBateau(g, x, y, tailles[i], dir))
                    {
                        for (int j = 0; j < tailles[i]; j++)
                        {
                            if (dir == 0) g[x][y + j] = BATEAU;
                            else g[x + j][y] = BATEAU;
                        }
                        place = true;
                        afficherGrille(g);
                    }
                    else
                    {
                        printf("Placement impossible !\n");
                    }
                }
                else
                {
                    printf("Direction invalide (0 ou 1 uniquement) !\n");
                }
            }
            else
            {
                printf("Format incorrect !\n");
                while (getchar() != '\n'); 
            }
        }
    }
}

void sauvegarderPartie(Grille g_joueur, Grille g_ordi)
{
    FILE *fichier = fopen("sauvegarde.txt", "w");
    if (fichier == NULL) return;

    for (int i = 0; i < TAILLE; i++)
    {
        for (int j = 0; j < TAILLE; j++)
        {
            fprintf(fichier, "%c", g_joueur[i][j]);
        }
        fprintf(fichier, "\n");
    }

    for (int i = 0; i < TAILLE; i++)
    {
        for (int j = 0; j < TAILLE; j++)
        {
            fprintf(fichier, "%c", g_ordi[i][j]);
        }
        fprintf(fichier, "\n");
    }

    fclose(fichier);
    printf("Partie sauvegardee avec succes !\n");
}

bool chargerPartie(Grille g_joueur, Grille g_ordi)
{
    FILE *fichier = fopen("sauvegarde.txt", "r");
    if (fichier == NULL)
    {
        printf("Aucune sauvegarde trouvee !\n");
        return false;
    }

    char ligne[TAILLE + 2];
    
    for (int i = 0; i < TAILLE; i++)
    {
        fscanf(fichier, "%s", ligne);
        for (int j = 0; j < TAILLE; j++)
        {
            g_joueur[i][j] = ligne[j];
        }
    }

    for (int i = 0; i < TAILLE; i++)
    {
        fscanf(fichier, "%s", ligne);
        for (int j = 0; j < TAILLE; j++)
        {
            g_ordi[i][j] = ligne[j];
        }
    }

    fclose(fichier);
    printf("Partie chargee !\n");
    return true;
}

void tirJoueur(Grille g_ordi, Grille g_joueur)
{
    int x, y;
    char saisie[50]; //NOTE : ne pas oublier
    bool tirValide = false;

    while (!tirValide)
    {
        printf("\nTir (ligne,colonne) ou /sauvegarder ou /charger : ");
        scanf("%s", saisie);

        if (strcmp(saisie, "/sauvegarder") == 0)
        {
            sauvegarderPartie(g_joueur, g_ordi);
        }
        else if (strcmp(saisie, "/charger") == 0)
        {
            if (chargerPartie(g_joueur, g_ordi))
            {
                printf("\nVotre grille :");
                afficherGrille(g_joueur);
                printf("\nGrille de l'ordinateur :");
                afficherGrilleVide(g_ordi);
            }
        }
        else
        {
            if (sscanf(saisie, "%d,%d", &x, &y) == 2)
            {
                if ((x >= 0 && x < TAILLE) && (y >= 0 && y < TAILLE))
                {
                    if (g_ordi[x][y] == VIDE)
                    {
                        g_ordi[x][y] = MANQUE;
                        printf("Tir manque !\n");
                        afficherGrilleVide(g_ordi);
                        tirValide = true;
                    }
                    else if (g_ordi[x][y] == BATEAU)
                    {
                        g_ordi[x][y] = TOUCHE;
                        printf("Touche !\n");
                        afficherGrilleVide(g_ordi);
                        tirValide = true;
                    }
                    else 
                    {
                        printf("Vous avez deja tire sur cette case !\n");
                    }
                }
                else
                {
                    printf("Coordonnees invalides !\n");
                }
            }
            else
            {
                printf("format incorrect !\n");
            }
        }
    }
}

void tirOrdinateur(Grille g)
{
    int x, y;
    bool vraieCase = false;

    while (!vraieCase)
    {
        x = rand() % TAILLE;
        y = rand() % TAILLE;

        if (g[x][y] == VIDE)
        {
            g[x][y] = MANQUE;
            printf("\n(Ordinateur) Tir manque en %d,%d !\n", x, y);
            afficherGrille(g);
            vraieCase = true;
        }
        else if (g[x][y] == BATEAU)
        {
            g[x][y] = TOUCHE;
            printf("\n(Ordinateur) Touche en %d,%d !\n", x, y);
            afficherGrille(g);
            vraieCase = true;
        }
    }
}

bool victoire(Grille g)
{
    int bateauxTouche = 0;
    for (int i = 0; i < TAILLE; i++)
    {
        for (int j = 0; j < TAILLE; j++)
        {
            if (g[i][j] == TOUCHE)
            {
                bateauxTouche++;
            }
        }
    }
    return (bateauxTouche == TOTAL_TOUCHES);
}

void nouvellePartie()   
{
    Grille g_joueur;
    Grille g_ordi;
    
    initialiserGrille(g_joueur);
    initialiserGrille(g_ordi);
    
    placerNaviresOrdi(g_ordi);
    
    printf("\n--- Placement de vos navires ---");
    afficherGrille(g_joueur);
    placerNaviresJoueur(g_joueur);
    
    printf("\n--- Debut de la partie ---\n");

    bool partieTerminee = false;
    while (!partieTerminee) 
    {
        printf("\nAu tour du joueur :");
        tirJoueur(g_ordi, g_joueur);

        if (victoire(g_ordi)) 
        {
            printf("\nLe joueur a gagne !\n");
            partieTerminee = true;
        }
        else 
        {
            printf("\nTour de l'ordinateur :");
            tirOrdinateur(g_joueur);
            
            if (victoire(g_joueur))
            {
                printf("\nVictoire de l'ordinateur !\n");
                partieTerminee = true;
            }
        }
    }

    printf("\n- Resultat de la partie -\n");
    printf("\nGrille du joueur :");
    afficherGrille(g_joueur);
    printf("\nGrille de l'ordinateur :");
    afficherGrille(g_ordi);

    char replay;
    printf("\nRejouer une partie ? (o/n) : ");
    scanf(" %c", &replay);
    if (replay == 'o' || replay == 'O')
    {
        nouvellePartie();
    }
}

void main(void)
{
        srand(time(NULL));
        nouvellePartie();
}