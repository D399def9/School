#include <stdio.h>

int main() {
    int numero;

    printf("Inserisci un numero intero: ");
    scanf("%d", &numero);

    // Verifica con l'operatore logico AND (&&)
    if (numero >= 1 && numero <= 10) {
        printf("Il numero %d e' compreso tra 1 e 10.\n", numero);
    } 
    else {
        printf("Il numero %d NON e' compreso tra 1 e 10.\n", numero);
    }

    return 0;
}
