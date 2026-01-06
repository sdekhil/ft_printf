*This project has been created as part of the 42 curriculum by sdekhil.*

# ft_printf

## Description
ft_printf est une reecriture de la fonctin printf. L’objectif du projet est de comprendre les fonctions variadiques.

## Conversions gérées
- %c : caractère  
- %s : chaîne de caractères  
- %p : pointeur  
- %d / %i : entier signé  
- %u : entier non signé  
- %x : hexadécimal en minuscules  
- %X : hexadécimal en majuscules  
- %% : caractère %

## Compilation
Pour compiler la bibliothèque :
make

Pour supprimer les fichiers objets :
make clean

Pour supprimer les fichiers objets et la bibliothèque :
make fclean

Pour recompiler entièrement le projet :
make re

## Utilisation
Inclure le header dans votre fichier :
#include "ft_printf.h"

Compiler avec la bibliothèque :
gcc main.c libftprintf.a

Exemple :
ft_printf("Hello %s %d\n", "42", 2026);

## Fonctionnement
La chaîne de format est lue caractère par caractère.
Les caractères simples sont affichés directement.
Quand % est rencontré, le caractère suivant détermine la conversion à effectuer.
Chaque conversion est gérée par une fonction dédiée.
La fonction retourne le nombre total de caractères affichés.

## Ressources

man printf  
man stdarg  

## Utilisation de l’IA
J'ai utilisé l'IA uniquement pour aider à comprendre le fonctionnement de printf et des fonctions variadiques. Tout le code a été écrit et testé manuellement.
