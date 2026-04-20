#ifndef FONCTIONS_H_INCLUDED
#define FONCTIONS_H_INCLUDED

typedef struct {
    char nom[50];
    int score;
} Joueur;

void affichage();
int Addition();
int Soustraction();
int Multiplication();
int TableMultiplications();
int Division();
void sauvegarder_score(char *nom, int score);
int recuperer_score(char *nom);

/*
*@affichage : Affiche le menu
*@Addition : Donne une addition a resoudre
*@Soustraction : Donne une soustraction a resoudre
*@Multiplication : Donne une multiplication a resoudre
*@Division : Donne une division a resoudre
*@TableMultiplications : Affiche et fait travailler une table de multiplication
*@sauvegarder_score : sauvegarde le score qui vient d'être fait
*@recuperer_score : recupere le score d'un joueur depuis le fichier
*/

#endif // FONCTIONS_H_INCLUDED