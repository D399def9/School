#include <stdio.h>

int main() {
    int numero, tentativo, tentativi;

    printf("Inserisci un numero tra 0 e 100: ");
    scanf("%d", &numero);

    tentativo = 0;
    tentativi = 1;

    while (tentativo != numero) {
        printf("%d",tentativo = tentativo + 1 );
        tentativi = tentativi + 1;
    }

    printf("Il computer ha indovinato %d in %d tentativi\n", numero, tentativi);
    return 0;
}
