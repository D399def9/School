#include <stdio.h>

int main(void) {
    int lato1, lato2, lato3;

    printf("Inserisci i tre lati del triangolo: ");
    if (scanf("%d %d %d", &lato1, &lato2, &lato3) != 3) {
        printf("Input non valido.\n");
        return 1;
    }

    if (lato1 <= 0 || lato2 <= 0 || lato3 <= 0 ||
        lato1 + lato2 <= lato3 ||
        lato1 + lato3 <= lato2 ||
        lato2 + lato3 <= lato1) {
        printf("I lati inseriti non formano un triangolo.\n");
    } else if (lato1 == lato2 && lato2 == lato3) {
        printf("Triangolo equilatero.\n");
    } else if (lato1 == lato2 || lato1 == lato3 || lato2 == lato3) {
        printf("Triangolo isoscele.\n");
    } else {
        printf("Triangolo scaleno.\n");
    }

    return 0;
}
