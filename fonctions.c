#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <string.h>
 
/* Structure Joueur : regroupe le nom et le score d'un joueur
 * Utilisée pour lire/écrire les scores dans le fichier scores.txt */
typedef struct {
    char nom[50];   // Nom du joueur (max 49 caractères)
    int score;      // Score total du joueur
} Joueur;
 
/* Affiche le menu principal du jeu */
void affichage(){
    printf("+-----------------------------------+\n");
    printf("|1 : Addition                       |\n");
    printf("|2 : Soustraction                   |\n");
    printf("|3 : Multiplication                 |\n");
    printf("|4 : Tables de multiplications      |\n");
    printf("|5 : Divisions                      |\n");
    printf("|0 : Sortir du jeu                  |\n");
    printf("+-----------------------------------+\n");
}
 
/* Mini-jeu Addition :
 * Génère deux nombres aléatoires entre 0 et 100
 * Le joueur a 3 essais pour trouver leur somme
 * Retourne : 10 points (1er essai), 5 (2e essai), 1 (3e essai), 0 (perdu) */
int Addition(){
    int n1, n2, s, r;
    int essais = 0;  // Compteur d'essais
 
    n1 = rand() % 101;  // Nombre aléatoire entre 0 et 100
    n2 = rand() % 101;
    r = n1 + n2;        // Résultat attendu
    printf("%d+%d=?\n", n1, n2);
 
    do {
        printf("Entrez le resultat : ");
        scanf("%d", &s);
        essais++;
 
        if (s != r && essais < 3){
            printf("Mauvaise reponse, reessayez !\n");
        }
    } while (s != r && essais < 3);  // Continue si mauvaise réponse et essais restants
 
    if (s == r) {
        if (essais == 1)      { printf("Bravo, 10 points !\n");  return 10; }
        else if (essais == 2) { printf("Bravo, 5 points !\n");   return 5;  }
        else                  { printf("Bravo, 1 point !\n");    return 1;  }
    } else {
        printf("Perdu ! La reponse etait %d\n", r);
        return 0;
    }
}
 
/* Mini-jeu Soustraction :
 * Génère deux nombres aléatoires entre 0 et 100
 * Le plus grand est toujours en premier (résultat toujours positif)
 * Le joueur a 3 essais pour trouver la différence
 * Retourne : 10 points (1er essai), 5 (2e essai), 1 (3e essai), 0 (perdu) */
int Soustraction(){
    int n1, n2, s, r;
    int essais = 0;
 
    n1 = rand() % 101;
    n2 = rand() % 101;
 
    // Permutation : on s'assure que n1 > n2 pour avoir un résultat positif
    if (n1 < n2) {
        int temporaire = n1;
        n1 = n2;
        n2 = temporaire;
    }
 
    r = n1 - n2;
    printf("%d-%d=?\n", n1, n2);
 
    do {
        printf("Entrez le resultat : ");
        scanf("%d", &s);
        essais++;
        if (s != r && essais < 3)
            printf("Mauvaise reponse, reessayez !\n");
    } while (s != r && essais < 3);
 
    if (s == r) {
        if (essais == 1)      { printf("Bravo, 10 points !\n"); return 10; }
        else if (essais == 2) { printf("Bravo, 5 points !\n");  return 5;  }
        else                  { printf("Bravo, 1 point !\n");   return 1;  }
    } else {
        printf("Perdu ! La reponse etait %d\n", r);
        return 0;
    }
}
 
/* Mini-jeu Multiplication :
 * Génère deux nombres aléatoires entre 0 et 10
 * Le joueur a 3 essais pour trouver leur produit
 * Retourne : 10 points (1er essai), 5 (2e essai), 1 (3e essai), 0 (perdu) */
int Multiplication(){
    int n1, n2, p, r;
    int essais = 0;
 
    n1 = rand() % 11;  // Nombre aléatoire entre 0 et 10
    n2 = rand() % 11;
    r = n1 * n2;
    printf("%d*%d=?\n", n1, n2);
 
    do {
        printf("Entrez le resultat : ");
        scanf("%d", &p);
        essais++;
        if (p != r && essais < 3)
            printf("Mauvaise reponse, reessayez !\n");
    } while (p != r && essais < 3);
 
    if (p == r) {
        if (essais == 1)      { printf("Bravo, 10 points !\n"); return 10; }
        else if (essais == 2) { printf("Bravo, 5 points !\n");  return 5;  }
        else                  { printf("Bravo, 1 point !\n");   return 1;  }
    } else {
        printf("Perdu ! La reponse etait %d\n", r);
        return 0;
    }
}
 
/* Mini-jeu Tables de multiplications :
 * Le joueur choisit une table (1 à 10)
 * La table est d'abord affichée entièrement
 * Puis le joueur doit répondre aux 10 questions
 * Les points dépendent du nombre d'erreurs sur toute la table :
 * 0 erreur → 10 pts, 1 erreur → 5 pts, 2 erreurs → 1 pt, 3+ erreurs → 0 pt */
int TableMultiplications() {
    int table, r, i, rep;
    int erreurs = 0;  // Compteur d'erreurs sur toute la table
 
    printf("Quelle table voulez-vous travailler (de 1 a 10) ? ");
    scanf("%d", &table);
 
    // Affichage de toute la table avant les questions
    for (i = 1; i <= 10; i++) {
        printf("%d * %d = %d\n", table, i, table * i);
    }
 
    // Questions dans l'ordre croissant
    for (i = 1; i <= 10; i++){
        r = table * i;
        printf("%d*%d=? ", table, i);
        scanf("%d", &rep);
 
        if (rep != r) {
            erreurs++;
            printf("Mauvaise reponse ! La reponse etait %d\n", r);
        } else {
            printf("Bravo !\n");
        }
    }
 
    // Calcul des points selon le nombre total d'erreurs
    if (erreurs == 0)      { printf("Parfait, 10 points !\n");  return 10; }
    else if (erreurs == 1) { printf("Bien, 5 points !\n");      return 5;  }
    else if (erreurs == 2) { printf("Pas mal, 1 point !\n");    return 1;  }
    else                   { printf("Perdu, 0 point !\n");      return 0;  }
}
 
/* Mini-jeu Division :
 * Génère deux nombres aléatoires entre 1 et 10 (n1 et n2)
 * Calcule leur produit (r = n1 * n2) et pose la question r / n1 = ?
 * Ainsi le résultat est toujours un entier (pas de virgule)
 * Le joueur a 3 essais
 * Retourne : 10 points (1er essai), 5 (2e essai), 1 (3e essai), 0 (perdu) */
int Division(){
    int n1, n2, r;
    int essais = 0;
    int rep;
 
    n1 = rand() % 10 + 1;  // Entre 1 et 10 (le diviseur)
    n2 = rand() % 10 + 1;  // Entre 1 et 10 (le quotient attendu)
    r = n1 * n2;            // Le dividende (toujours divisible par n1)
 
    printf("%d / %d = ?\n", r, n1);
 
    do {
        printf("Entrez le resultat : ");
        scanf("%d", &rep);
        essais++;
        if (rep != n2 && essais < 3)
            printf("Mauvaise reponse, reessayez !\n");
    } while (rep != n2 && essais < 3);
 
    if (rep == n2) {
        if (essais == 1)      { printf("Bravo, 10 points !\n"); return 10; }
        else if (essais == 2) { printf("Bravo, 5 points !\n");  return 5;  }
        else                  { printf("Bravo, 1 point !\n");   return 1;  }
    } else {
        printf("Perdu ! La reponse etait %d\n", n2);
        return 0;
    }
}
 
/* Sauvegarde le score d'un joueur dans scores.txt
 * Si le joueur existe déjà, son score est mis à jour
 * Si c'est un nouveau joueur, il est ajouté
 * La date et l'heure de la sauvegarde sont aussi enregistrées */
void sauvegarder_score(char *nom, int score) {
    Joueur joueurs[100];  // Tableau pouvant stocker jusqu'à 100 joueurs
    int nbJoueurs = 0;
    int trouve = 0;
 
    // Étape 1 : Lire tous les scores existants dans le fichier
    FILE *fichier = fopen("scores.txt", "r");
    if (fichier != NULL) {
        while (fscanf(fichier, "Nom: %s | Score: %d\n",
               joueurs[nbJoueurs].nom,
               &joueurs[nbJoueurs].score) == 2) {
            nbJoueurs++;
        }
        fclose(fichier);
    }
 
    // Étape 2 : Mettre à jour le score si le joueur existe déjà
    for (int i = 0; i < nbJoueurs; i++) {
        if (strcmp(joueurs[i].nom, nom) == 0) {  // strcmp : compare deux chaînes
            joueurs[i].score = score;
            trouve = 1;
        }
    }
 
    // Si le joueur n'existe pas encore, on l'ajoute au tableau
    if (!trouve) {
        strcpy(joueurs[nbJoueurs].nom, nom);  // strcpy : copie une chaîne
        joueurs[nbJoueurs].score = score;
        nbJoueurs++;
    }
 
    // Étape 3 : Réécrire tout le fichier avec les scores mis à jour
    fichier = fopen("scores.txt", "w");  // "w" écrase le fichier existant
    time_t maintenant = time(NULL);
    struct tm *t = localtime(&maintenant);  // Récupère la date et l'heure locale
 
    for (int i = 0; i < nbJoueurs; i++) {
        fprintf(fichier, "Nom: %s | Score: %d | Date: %02d/%02d/%04d %02d:%02d\n",
                joueurs[i].nom, joueurs[i].score,
                t->tm_mday, t->tm_mon + 1, t->tm_year + 1900,
                t->tm_hour, t->tm_min);
    }
    fclose(fichier);
    printf("Score sauvegarde !\n");
}
 
/* Récupère le score d'un joueur depuis scores.txt
 * Lit le fichier ligne par ligne et cherche le nom du joueur
 * Retourne le score trouvé, ou 0 si le joueur n'existe pas encore */
int recuperer_score(char *nom) {
    FILE *fichier = fopen("scores.txt", "r");
    if (fichier == NULL) {
        return 0;  // Le fichier n'existe pas encore, score = 0
    }
 
    char ligne[200];   // Buffer pour lire une ligne entière
    char nomLu[50];    // Nom lu dans le fichier
    int scoreLu;       // Score lu dans le fichier
    int scoreTrouve = 0;
 
    // Lecture ligne par ligne jusqu'à la fin du fichier
    while (fgets(ligne, sizeof(ligne), fichier)) {
        sscanf(ligne, "Nom: %s | Score: %d", nomLu, &scoreLu);
        if (strcmp(nomLu, nom) == 0) {  // Si le nom correspond
            scoreTrouve = scoreLu;       // On mémorise le score
        }
    }
 
    fclose(fichier);
    return scoreTrouve;  // Retourne le score trouvé (ou 0 si pas trouvé)
}