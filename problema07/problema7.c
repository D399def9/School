#include <stdio.h>

int main() {
    int scelta;
    double temperatura, risultato;

    printf("Scegli la conversione:\n");
    printf("1. Da Celsius a Fahrenheit\n");
    printf("2. Da Fahrenheit a Celsius\n");
    printf("Inserisci 1 o 2: ");
    scanf("%d", &scelta);

    if (scelta == 1) {
        printf("Inserisci la temperatura in Celsius: ");
        scanf("%lf", &temperatura);
        risultato = (temperatura * 9.0 / 5.0) + 32;
        printf("%.2lf C corrispondono a %.2lf F\n", temperatura, risultato);
    } 
    else if (scelta == 2) {
        printf("Inserisci la temperatura in Fahrenheit: ");
        scanf("%lf", &temperatura);
        risultato = (temperatura - 32) * 5.0 / 9.0;
        printf("%.2lf F corrispondono a %.2lf C\n", temperatura, risultato);
    } 
    else {
        printf("Scelta non valida!\n");
    }

    return 0;
}

// Analisi della problema: Il programma permette di convertire temperature tra Celsius e Fahrenheit in base alla scelta dell'utente.