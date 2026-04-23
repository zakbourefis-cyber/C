#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include "structure.h"

//Exercice 1

int main(void)
{
    return 0;
}

void init_hashtable(Hashtable *hashtable, int size)
{
    hashtable->size = size;
    hashtable -> persons = malloc(size * sizeof(Person *));
    for (int i = 0; i< size; i++)
    {
        hashtable->persons[i] =NULL;
    }
}

int hash(char *key,int size)
{
    int hash = 0;
    for (int i =0; key[i] != '\0'; i++)
    {
        hash += key[i];
    }
    return hash % size;
}

void add_person(Hashtable *hashtable, char *name,int age,char *email)
{
    int index = hash(name,hashtable->size);
    Person *person = create_person(name,age,*email);
    bool is_free = hashtable->persons[index] == NULL||hashtable->persons[index] == REMOVED;
    hashtable ->persons[index] = person;
    while(!is_free)
    {
        index = (index + 1) % hashtable ->size;
        is_free = hashtable->persons[index] == NULL||hashtable->persons[index] == REMOVED;
    }
    hashtable->persons[index] = person;
}

Person *create_person(char *name, int age, char *email)
{
    Person *person = (Person *)malloc(sizeof(Person));
    person ->age = age;
    person->name= strdup(name); //TODO free
    person->email = strdup(email); //TODO free
    return person;
}

Person *find_person(Hashtable hashtable, char *name)
{
    int index = hash(name, hashtable.size);
    bool found = false;
    Person *person = NULL;
    while(!found)
    {
        Person *p = hashtable.persons[index];
        if (p != NULL && p != REMOVED && strcmp(p->name, name))
        {
            found = true;
            person = p;
        }
        index = (index + 1) % hashtable.size;
    }
    return hashtable.persons[index];
}

void *remove_person(Hashtable *hashtable, char *name)
{
    int index = hash(name, hashtable->size);
    Person *p = hashtable->persons[index];
    if (p != NULL)
    {
        free_person(p);
        hashtable->persons[index] = NULL;
    }
}

void free_person(Person *person)
{
    free(person->name);
    free(person->email);
    free(person);
}

void free_hashtable(Hashtable *hashtable)
{
    for (int i = 0; i < hashtable->size;i++)
    {
        Person *person = hashtable->persons[i];
        if (person != NULL)
        {
            free_person(person);
        }
    }
    free(hashtable->persons);
}

