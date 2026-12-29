#include <stdio.h>
#include <ctype.h>
#define NB_BACS 6
//troisième ligne, int moinsVendu a été décalé a la 9eme ligne et sa valeur a été fixé a celle de la première case
//ligne onze, la condition cherchais une case qui n'existe pas
//ligne vingt deux, une erreur de grammaire empechais le programme de compiler
//ligne douze, le if executais la mauvaise action a cause d'une erreur de signe
//ligne vingt, la fonction toupper ne pouvais pas modifier le mot (on m'a donné la réponse pour celui là j'etais complètement bloqué)
int main() {
    int grammes[NB_BACS];
    int i;
        char produit[30];
    for (i = 0; i < NB_BACS; i++) {
        printf("Grammes vendus du bac %d : ", i + 1);
        scanf("%d", &grammes[i]);
    }
    int moinsVendu;
    moinsVendu = 0;
    for (i = 1; i < NB_BACS; i++) {
        if (grammes[i] < grammes[moinsVendu]) {
            moinsVendu = i;
        }
    }
    printf("Bac le moins vendu : bac %d (%d g)\n", moinsVendu + 1, grammes[moinsVendu]);
    printf("Produit à commander : ");
    scanf("%s", produit);
    for (i = 0; produit[i] != '\0'; i++) {
        produit[i] = toupper((unsigned char)produit[i]);
    }
    printf("À commander : %s\n", produit);
    return 0;
}