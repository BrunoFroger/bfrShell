//---------------------------------------------------
//
//      main.c
//
//      (c) B. Froger 2025
//
//---------------------------------------------------


#include <stdio.h>

#include "../inc/analyseParametres.hpp"
#include "../inc/analyseCommande.hpp"
#include "../inc/erreurs.hpp"

char prompt[256] = "bfrShell > ";

int main(int argc, char **argv){
    printf("BFR Shell\n");
    
    // analyse des parametres   
    if (analyseParametres(argc, argv) == ERREUR_PARAMETRES){
        return -1;
    }

    // boucle de saisie clavier
    while (1){
        char saisie[256];
        printf("%s", prompt);
        fgets(saisie, sizeof(saisie), stdin);
        analyseCommande(saisie);
    }
}
