//---------------------------------------------------
//
//      analyseParametres.c
//
//      (c) B. Froger 2025
//
//---------------------------------------------------


#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "../inc/erreurs.hpp"

char cde[50];
char parametres[10][50];

int decomposeCommande(char *commande){
    int returnValue = NO_ERREUR;
    printf("decomposition de %s", commande);
    bool flagCommande = true;
    int j = 0;
    int idParam = 0;
    for (int i = 0 ; i < strlen(commande) ; i++){
        printf("analyse du caractere <%c> \n", commande[i]);
        if ((commande[i] == ' ') || (commande[i] == '\n')){
            if (flagCommande){
                flagCommande=false;
                printf("commande = <%s>\n", cde);
            } else {
                printf("parametre[%d] = <%s>\n", idParam, parametres[idParam]);
                idParam++;
            }
            j=0;
            i++;
        }
        if (flagCommande){
            cde[j++] = commande[i];
            cde[j]='\0';
        } else {
            //printf("ajout de <%c> dans %d parametres[%d]\n", commande[i], idParam, parametres[idParam]);
            parametres[idParam][j++]=commande[i];
            parametres[idParam][j]='\0';
        }
    }
    return returnValue;
}

int analyseCommande(char *commande){
    int returnValue = NO_ERREUR;
    printf("Analyse de la commande %s", commande);
    decomposeCommande(commande);
    if (strcmp(cde, "quitter") == 0){
        exit(0);
    } else {
        printf("commande inconnue : %s\n", commande);
    }

    return returnValue;
}