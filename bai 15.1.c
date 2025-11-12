#include <stdio.h>

int calculerDifference(int a, int b) {
    if (a>b) {
        return a-b;
    }else {
        return b-a;
    }
}
int calculerProduit(int a, int b) {
    return a*b;
}
int main() {
    int nombre1, nombre2; 
    printf("Entrez le premier entier : ");
    scanf("%d", &nombre1);
    printf("Entrez le deuxième entier : ");
    scanf("%d", &nombre2);
    int difference = calculerDifference(nombre1, nombre2);
    printf("La différence entre %d et %d est : %d\n", nombre1, nombre2, difference);
    int produit = calculerProduit(nombre1, nombre2);
    printf("Le produit de %d et %d est : %d\n", nombre1, nombre2, produit);       
    return 0;   
}
