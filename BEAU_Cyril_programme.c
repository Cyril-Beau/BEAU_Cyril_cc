#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define NB_BACS 6
#define BAC_MAX 5000

void saisirGrammes(int grammes[], int nbBacs) { //Q1
    int i;
    for (i = 0; i < nbBacs; i++) {
       do { 
        printf("Grammes vendus du bac %d : ", i + 1);
        scanf("%d", &grammes[i]);
            if (grammes[i] < 0 || grammes[i] > BAC_MAX) {
                printf("Impossible : entre 0 et 5000.\n");
            }
       } while (grammes[i] < 0 || grammes[i] > BAC_MAX);
    }
}

int calculerTotal(int valeurs[], int taille) { //Q2
    int total = 0;
    int i;
    for (i = 0; i < taille; i++) { //calcul du total
        total = total + valeurs[i];
    }
    return total;
}

int indicePlusPetit(int valeurs[], int taille) { //Q3
    int indice = 0;
    int i;
    for (i = 1; i < taille; i++) {
        if (valeurs[i] < valeurs[indice]) {
            indice = i;
        }
    }
    return indice;
}

void afficherBarres(int valeurs[], int taille) { //Q4
    int i;
    int j;
    for (i = 0; i < taille; i++) { //Cette boucle passe dune case a l'autre
        printf("Bac %d : ", i + 1);
        for (j = 0; j < valeurs[i] / 500; j++) { //Cette boucle crée un # pour chaque 500 unité dans le bac
            printf("#");
        }
        printf(" %d\n", valeurs[i]);
    }
}

void mettreEnMajuscules(char texte[]) { //Q5
    int i;
    for (i = 0; texte[i] != '\0'; i++) { //Boucle identique a celle du programme BEAU_Cyril_reparer.c
        texte[i] = toupper((unsigned char)texte[i]);
    }
}

int estLeMotDePasse(char saisie[]) { //Q6
    if (strcmp(saisie, "Vrac") == 0) {
        return 1; //Le mot de passe est accepté
    }
    return 0; //Le mot de passe est incorect
}







int main() {
    int grammes[NB_BACS];
    int i;
    int total;
    int moinsVendu;
    char epicerier[30];
    char motDePasse[30];

    saisirGrammes(grammes, NB_BACS); //Q1
    
    total = calculerTotal(grammes, NB_BACS); //Q2
    printf("Total : %d grammes\n", total);
    printf("Moyenne par bac : %.2f\n", (float)total / NB_BACS); //J'ai demandé de l'aide pour celui là j'etais partit dans une boucle énorme sinon

    moinsVendu = indicePlusPetit(grammes, NB_BACS); //Q3

    printf("Bac le moins vendu : bac %d (%d grammes)\n", moinsVendu + 1, grammes[moinsVendu]); //Q4
    afficherBarres(grammes, NB_BACS);

    printf("Épicier : "); //Q5
    scanf("%s", epicerier);
    mettreEnMajuscules(epicerier);
    printf("Bilan établi par %s (%zu lettres)\n", epicerier, strlen(epicerier));

    i = 0;
    do {
        printf("Mot de passe : ");
        scanf("%s", motDePasse);
        if (!estLeMotDePasse(motDePasse)) {
        printf("Mot de passe faux.\n");
        i++;
        }
    } while (!estLeMotDePasse(motDePasse) && i < 3);
        if (estLeMotDePasse(motDePasse)) {
            printf("Bilan enregistré.\n");
        } 
        else {
            printf("Trois essais faux : bilan non enregistré.\n");
        }
return 0;
}