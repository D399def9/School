#include <stdio.h>

int main() {
    float prezzo, percentuale, sconto, prezzoFinale;

    printf("Prezzo originale: ");
    scanf("%f", &prezzo);
    printf("Percentuale di sconto: ");
    scanf("%f", &percentuale);

    sconto = prezzo * percentuale / 100;
    prezzoFinale = prezzo - sconto;

    printf("Sconto: %.2f\n", sconto);
    printf("Prezzo finale: %.2f\n", prezzoFinale);
    return 0;
}