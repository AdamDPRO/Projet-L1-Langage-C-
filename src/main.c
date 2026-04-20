#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "fonctions.h"
#include <string.h>

int main()
{
    char nom[50];  // Stocke le nom du joueur (max 49 caractères)
    printf("Entrez votre nom : ");
    scanf("%s", nom);  // Lecture du nom sans espaces

    int choix;  // Stocke le choix du joueur dans le menu

    // Récupère le score existant du joueur depuis le fichier scores.txt
    // Si le joueur est nouveau, retourne 0
    int totalPoints = recuperer_score(nom);
    printf("Bon retour %s ! Votre score : %d point(s)\n", nom, totalPoints);

    // Initialise le générateur de nombres aléatoires avec l'heure actuelle
    // Indispensable pour avoir des nombres différents à chaque partie
    srand(time(NULL));

    do {
        affichage();  // Affiche le menu principal
        printf("Quel est votre choix ?\n");
        scanf("%d", &choix);

        switch (choix) {
            case 1 :
                printf("Addition\n");
                totalPoints += Addition();  // Addition() retourne les points gagnés
                sauvegarder_score(nom, totalPoints);  // Sauvegarde immédiate
                break;
            case 2 :
                printf("Soustraction\n");
                totalPoints += Soustraction();
                sauvegarder_score(nom, totalPoints);
                break;
            case 3 :
                printf("Multiplication\n");
                totalPoints += Multiplication();
                sauvegarder_score(nom, totalPoints);
                break;
            case 4 :
                printf("Tables de multiplications\n");
                totalPoints += TableMultiplications();
                sauvegarder_score(nom, totalPoints);
                break;
            case 5 :
                printf("Division\n");  // Suppression du double printf
                totalPoints += Division();
                sauvegarder_score(nom, totalPoints);
                break;
            case 0 :
                // Sauvegarde finale avant de quitter
                printf("Merci de votre visite\n");
                sauvegarder_score(nom, totalPoints);
                break;
            default :
                // Cas où le joueur entre un nombre hors de 0-5
                printf("Erreur, le choix doit etre compris entre 0 et 5\n");
        }

        // Affiche le score après chaque mini-jeu (sauf quand on quitte)
        if (choix != 0)
            printf("Score actuel : %d point(s)\n", totalPoints);

    } while (choix != 0);  // Continue tant que le joueur ne choisit pas 0
}