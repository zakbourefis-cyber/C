//Exercice 1

//Ex ercice 2
;
typedef struct _match {
    char *joueur1;
    char *joueur2;
    int (*scores)[2];
    int nb_sets;
    struct _match *suivant;
} Match;

typedef Match *Tournoi;
void ajouterResultatMatch(Tournoi *tournoi, char *joueur1, char *joueur2, int score[][2], int nb_sets);
void afficherMatch(Match match);
void afficherTournoi(Tournoi tournoi);
void chargerTournoi(const char *nomFichier);
Tournoi lireTournoi(const char *nomFichier);
//Exercice 3

//Exercice 4

//Exercice 5