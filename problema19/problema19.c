#include <stdio.h>

int main() {
    int n;
    int contapari = 0, contadispari = 0;

    do {
        printf("Inserisci un numero: ");
        scanf("%d", &n);
        if (n != 0) {
            if (n % 2 == 0)
                contapari++;
            else
                contadispari++;
        }
    } while (n != 0);

    printf("Pari: %d - Dispari: %d\n", contapari, contadispari);
    return 0;
}   