#include <stdio.h>

int main() {
    int eta;

    printf("Inserisci l'eta': ");
    scanf("%d", &eta);

    if (eta >= 18)
        printf("Maggiorenne\n");
    else
        printf("Minorenne\n");
    return 0;
}
