# 🏆 Champion des Maths

Projet réalisé dans le cadre du module **Langage C** à l'Université Polytechnique Hauts-de-France (INSA).

**Auteur :** Adam Danel  
**Module :** Langage C — Mini-projet Groupe A  

---

## 📋 Description

Champion des Maths est un jeu en ligne de commande permettant de réviser des notions mathématiques de niveau CM1.  
Le joueur choisit un exercice dans un menu, répond aux questions et accumule des points sauvegardés entre chaque session.

---

## 🎮 Fonctionnalités

- **Addition** : trouver la somme de deux nombres entre 0 et 100
- **Soustraction** : trouver la différence de deux nombres entre 0 et 100 (résultat toujours positif)
- **Multiplication** : trouver le produit de deux nombres entre 0 et 10
- **Tables de multiplication** : choisir une table, la réviser puis répondre aux 10 questions
- **Division** : trouver le quotient de deux nombres entiers (résultat toujours entier)
- **Système de points** : 10 pts au 1er essai, 5 pts au 2e, 1 pt au 3e, 0 pt sinon
- **Sauvegarde des scores** : les scores sont enregistrés dans un fichier `scores.txt` et récupérés à chaque connexion

---

## 🛠️ Prérequis

- Compilateur **GCC** (MinGW sur Windows)
- Système : Windows, Linux ou macOS

---

## 🚀 Installation et utilisation

**1. Cloner le dépôt**
```bash
git clone https://github.com/AdamDPRO/Projet-L1-Langage-C-.git
cd Projet-L1-Langage-C-
```

**2. Compiler le projet**
```bash
gcc src/main.c src/fonctions.c -o programme
```

**3. Lancer le jeu**
```bash
./programme
```

---

## 📁 Structure du projet

```
Projet-L1-Langage-C/
├── src/
│   ├── main.c          # Programme principal
│   ├── fonctions.c     # Fonctions du jeu
│   └── fonctions.h     # Déclarations des fonctions
├── docs/
│   └── scores.txt      # Scores sauvegardés
└── README.md
```
