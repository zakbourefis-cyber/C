#define TAILLE 10
#define VIDE '.'
#define BATEAU 'B'
#define TOUCHE 'X'
#define MANQUE 'O'
#define NB_BATEAUX 5
#define TOTAL_TOUCHES 17

typedef char Grille[TAILLE][TAILLE];

void initialiserGrille(Grille g);
void afficherGrille(Grille g);
void afficherGrilleVide(Grille g);
bool peutPlacerBateau(Grille g, int x, int y, int taille, int direction);
void placerNaviresOrdi(Grille g);
void placerNaviresJoueur(Grille g);
void sauvegarderPartie(Grille g_joueur, Grille g_ordi);
bool chargerPartie(Grille g_joueur, Grille g_ordi);
void tirJoueur(Grille g_ordi, Grille g_joueur);
void tirOrdinateur(Grille g);
bool victoire(Grille g);
void nouvellePartie();
