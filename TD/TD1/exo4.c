#include <stdio.h>
#include <stdlib.h>
#include "structure.h"

int main(void)
{
    int choice;
    do
    {
        print_menu();
        scanf("%d", &choice);
        action(choice);
    } while (choice != 3);
    
    return 0;
}

void print_menu(void)
{
    printf("====== MENU ======\n");
    printf("1. Message de bienvenue\n");
    printf("2. Sommer deux flottants\n");
    printf("3. Quitter\n");
}

void welcome_user(void)
{
    char user[50];
    printf("Quel est votre nom ?\n");
    scanf("%s", user);
    printf("Bienvenue %s\n", user);
}

void action(int choice)
{
    switch (choice)
    {
    case 1:
        welcome_user();
        break;
    case 2:
        printf("cas 2\n");
        break;
    case 3:
        printf("Fermeture du programme...\n");
        break;
    }
}