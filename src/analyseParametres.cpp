//---------------------------------------------------
//
//      analyseParametres.c
//
//      (c) B. Froger 2025
//
//---------------------------------------------------


#include <stdio.h>

#include "../inc/erreurs.hpp"

int analyseParametres(int argc, char **argv){
    int returnValue = NO_ERREUR;
    // printf("Analyse des parametres\n");
    for (int i = 1 ; i < argc ; i++){
        printf("Analyse du parametre %s\n", argv[i]);
    }

    return returnValue;
}