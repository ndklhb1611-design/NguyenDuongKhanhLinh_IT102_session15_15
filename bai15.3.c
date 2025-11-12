#include <stdio.h>

int inverserNombre(int n) {
    int nombreInverse = 0;
    while (n!= 0) {
        int chiffre = n%10;
        int nombreInversePrecedent = nombreInverse;  
        nombreInverse = nombreInverse*10+chiffre;
        if ((nombreInverse-chiffre)/10 != nombreInversePrecedent) {
            return 0; 
        }       
        n = n/10;
    }
    return nombreInverse;
}
int main() {
    int n;
    printf("Entrez un nombre entier : ");
    scanf("%d", &n);
    int resultat = inverserNombre(n);
    printf("Le nombre inversé est : %d\n", resultat);
    return 0;
}
