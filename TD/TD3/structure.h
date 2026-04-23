//Exercice 1

// 1.Places
typedef enum 
{
    Standard,
    Premium,
    VIP
} TypePlace;

typedef struct 
{
    int numero;
    bool est_reserve;
    TypePlace type;
} Place;

// 2.Salles
#define NB_RANGEE_MAX 10
#define NB_COLONNE_MAX 15
#define NB_SALLES 3

typedef struct {
    Place places[NB_RANGEE_MAX][NB_COLONNE_MAX]; 
    int nb_rangees;
    int nb_colonnes;
} Salle;

// 3.Cinema
typedef struct {
    Salle salles[NB_SALLES];
} Cinema;

// 4. fonction initialiser
void initialiser_cinema(Cinema *c, int nb_places[NB_SALLES][2]);
void initialiser_salle(Salle *salle, int nb_places[2]);
int creer_numero(int i, int j);
void initialiser_type(Place *place, int no_rangee)

//Exercice 2

//Exercice 3

//Exercice 4

//Exercice 5