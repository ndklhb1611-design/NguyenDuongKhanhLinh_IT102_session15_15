#include <stdio.h>

int i;
int calculerSommeTableau(int tableau[], int taille){
    int somme = 0;
    for (i = 0; i < taille; i++){
        somme += tableau[i];
    }
    return somme;
}
int main() {
    int taille, i;
    printf("Entrez le nombre d'éléments : ");
    scanf("%d", &taille);
    if (taille <= 0){
        return 1; 
    }
    int tableau[taille];
    printf("Entrez les %d nombres :\n", taille);
    for (i = 0; i < taille; i++){
        scanf("%d", &tableau[i]);
    }
    int resultat = calculerSommeTableau(tableau, taille);
    printf("La somme est : %d\n", resultat);
    return 0;
}
