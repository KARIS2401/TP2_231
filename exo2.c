
/*
    TP 231 Question n2 :insertion d'un element
    dans une liste simplement chaine trié
*/




#include <stdio.h>
#include <stdlib.h>


typedef struct Noeud {
    int val;
    struct Noeud* suivant;
} Noeud;


Noeud* insererTrie(Noeud* tete, int a) {
    
    Noeud* nouveau = (Noeud*)malloc(sizeof(Noeud));
    if (nouveau == NULL) {
        printf("Erreur d'allocation mémoire\n");
        exit(1);
    }

    nouveau->val = a;
    nouveau->suivant = NULL;

    
    if (tete == NULL || a < tete->val) {
        nouveau->suivant = tete;
        return nouveau;
    }

    
    Noeud* courant = tete;
    while (courant->suivant != NULL && courant->suivant->val < a) {
        courant = courant->suivant;
    }

    
    nouveau->suivant = courant->suivant;
    courant->suivant = nouveau;

    return tete;
}


void afficherListe(Noeud* tete) {
    Noeud* courant = tete;
    while (courant != NULL) {
        printf("%d -> ", courant->val);
        courant = courant->suivant;
    }
    printf("NULL\n");
}

// Programme principal
int main() {
    Noeud* tete = NULL;
    int n, val;

    printf("Combien d'elements voulez-vous inserer ? ");
    if (scanf("%d", &n) != 1) {
        printf("Erreur de saisie.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Entrez une valeur : ");
        if (scanf("%d", &val) != 1) {
            printf("Erreur de saisie.\n");
            return 1;
        }
        tete = insererTrie(tete, val);
        afficherListe(tete);
    }

    return 0;
}