//Exercice 1

#define REMOVED (Person*)(-1)

typedef struct{
    char* name;
    int age;
    char* email;
} Person;

typedef struct{
    Person** persons;
    int size;
}Hashtable;

void init_hashtable(Hashtable *hashtable, int size);
int hash(char *key,int size);
Person *find_person(Hashtable hashtable, char *name);
void add_person(Hashtable *hashtable, char *name,int age,char *email);
Person *create_person(char *name, int age, char *email);


