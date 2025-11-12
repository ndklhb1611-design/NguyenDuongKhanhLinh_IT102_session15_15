#include <stdio.h>

int calculerSommeChiffres(int n) {
    int somme=0;
    int nombre=n; 
    if (nombre<0) {
        nombre=-nombre; 
    }
    do {
        int chiffre=nombre%10; 
        somme+=chiffre;       
        nombre=nombre/10;        
    } while (nombre>0);    
    return somme;
}
int main() {
    int n; 
    printf("Entrez un nombre entier : ");
    scanf("%d", &n);
    int resultat = calculerSommeChiffres(n);
    printf("La somme des chiffres de %d est : %d\n", n, resultat);
    return 0;
}
