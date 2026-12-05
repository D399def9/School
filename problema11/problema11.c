#include <stdio.h>

int main() {
    float a, b;

    printf("Primo numero: ");
    scanf("%f", &a);
    printf("Secondo numero: ");
    scanf("%f", &b);

    if (a > b)
        printf("Il piu' grande e' %.2f\n", a);
    else if (b > a)
        printf("Il piu' grande e' %.2f\n", b);
    else
        printf("I numeri sono uguali\n");
    return 0;
}
