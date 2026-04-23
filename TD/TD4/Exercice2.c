#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <unistd.h>
#include "structure.h"

Tournoi lireTournoi(const char *nomFichier);
void sauvegarderTournoi(Tournoi tournoi, const char *nomFichier);
void sauvegarderMatch(Match match, FILE *fichier);
void ajouterResultatMatch(Tournoi *tournoi, char *joueur1, char *joueur2, int score[][2], int nb_sets);
void afficherMatch(Match match);
void afficherTournoi(Tournoi tournoi);

int main(int argc, char *argv[])
{
    char *nom_fichier = "tournoi.txt";
    char *donnees_match = NULL;
    int opt;
    while ((opt = getopt(argc, argv, "f:a:")) != -1)
    {
        switch (opt)
        {
            case 'f':
                nom_fichier = optarg;
                break;
            case 'a':
                donnees_match = optarg;
                break;
        }
    }
    Tournoi mon_tournoi = lireTournoi(nom_fichier);
    if (donnees_match != NULL)
    {
        char *joueur1 = strtok(donnees_match, ",");
        char *joueur2 = strtok(NULL, ",");
        int nb_sets = atoi(strtok(NULL, ","));
        int scores_temp[5][2];
        for (int i = 0; i < nb_sets; i++)
        {
            char *score_str = strtok(NULL, ",");
            if (score_str != NULL)
            {
                sscanf(score_str, "%d-%d", &scores_temp[i][0], &scores_temp[i][1]);
            }
        }
        ajouterResultatMatch(&mon_tournoi, joueur1, joueur2, scores_temp, nb_sets);
    }
    afficherTournoi(mon_tournoi);
    sauvegarderTournoi(mon_tournoi, nom_fichier);
    while (mon_tournoi != NULL)
    {
        Match *aSupprimer = mon_tournoi;
        mon_tournoi = mon_tournoi->suivant;
        free(aSupprimer->joueur1);
        free(aSupprimer->joueur2);
        free(aSupprimer->scores);
        free(aSupprimer);
    }
    return EXIT_SUCCESS;
}

void ajouterResultatMatch(Tournoi *tournoi, char *joueur1, char *joueur2, int score[][2], int nb_sets)
{
    Match *m = (Match *)malloc(sizeof(Match));
    if (m == NULL) return;
    m->nb_sets = nb_sets;
    m->joueur1 = strdup(joueur1);
    m->joueur2 = strdup(joueur2);
    m->scores = malloc(nb_sets * sizeof(int[2]));
    for (int i = 0; i < nb_sets; i++)
    {
        m->scores[i][0] = score[i][0];
        m->scores[i][1] = score[i][1];
    }
    m->suivant = *tournoi;
    *tournoi = m;
}

void afficherMatch(Match match)
{
    printf("Match: %s vs %s\n", match.joueur1, match.joueur2);
    printf("Nb sets : %d\n", match.nb_sets);
    for (int i = 0; i < match.nb_sets; i++)
    {
        printf("Set %d : %d-%d\n", i + 1, match.scores[i][0], match.scores[i][1]);
    }
    printf("---------------------------\n");
}

void afficherTournoi(Tournoi tournoi)
{
    Match *match = tournoi;
    while (match != NULL)
    {
        afficherMatch(*match);
        match = match->suivant;
    }
}

void sauvegarderTournoi(Tournoi tournoi, const char *nomFichier)
{
    FILE *fichier = fopen(nomFichier, "w");
    if (fichier == NULL)
    {
        perror("Fichier non ouvert");
        exit(EXIT_FAILURE);
    }
    Match *courant = tournoi;
    while (courant != NULL)
    {
        sauvegarderMatch(*courant, fichier);
        courant = courant->suivant;
    }
    fclose(fichier);
}

void sauvegarderMatch(Match match, FILE *fichier)
{
    fprintf(fichier, "%s,%s,%d\n", match.joueur1, match.joueur2, match.nb_sets);
    for (int i = 0; i < match.nb_sets; i++)
    {
        int *score = match.scores[i];
        fprintf(fichier, "%d-%d\n", score[0], score[1]);
    }
}

Tournoi lireTournoi(const char *nomFichier)
{
    FILE *fichier = fopen(nomFichier, "r");
    if (fichier == NULL)
    {
        return NULL;
    }
    Tournoi nouveau_tournoi = NULL;
    char joueur1[100];
    char joueur2[100];
    int nb_sets;
    while (fscanf(fichier, " %[^,],%[^,],%d", joueur1, joueur2, &nb_sets) == 3)
    {
        int temp[5][2];
        for (int i = 0; i < nb_sets; i++)
        {
            fscanf(fichier, " %d-%d", &temp[i][0], &temp[i][1]);
        }
        ajouterResultatMatch(&nouveau_tournoi, joueur1, joueur2, temp, nb_sets);
    }
    fclose(fichier);
    return nouveau_tournoi;
}

    