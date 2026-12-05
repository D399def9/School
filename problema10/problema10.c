#include <stdio.h>

int main() {
    int eta;
    float prezzo;

    printf("Eta': ");
    scanf("%d", &eta);

    if (eta < 6)
        prezzo = 0;       // gratis
    else if (eta < 18)
        prezzo = 6.00;    // ridotto
    else if (eta < 65)
        prezzo = 9.00;    // intero
    else
        prezzo = 6.50;    // over 65

    printf("Prezzo biglietto: %.2f euro\n", prezzo);
    return 0;
}