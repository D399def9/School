#include <stdio.h>
#include <math.h>
double somma(double n1, double n2) {
    return n1 + n2;
}

double sottrazione(double n1, double n2) {
    return n1 - n2;
}

double moltiplicazione(double n1, double n2) {
    return n1 * n2;
}

double divisione(double n1, double n2) {
    if (n2 == 0) return -1;  // segnala errore
    return n1 / n2;
}

double modulo(double n1, double n2) {
    return fmod(n1, n2);
}

double potenza(double n1, double n2) {
    return pow(n1, n2);
}

double radice(double n1) {
    if (n1 < 0) return -1;
    return sqrt(n1);
}

int main() {
    char op;
    double n1, n2, risultato;

    printf("____Calcolatrice____\n");
    printf("  +  Somma\n");
    printf("  -  Sottrazione\n");
    printf("  *  Moltiplicazione\n");
    printf("  /  Divisione\n");
    printf("  %%  Modulo\n");
    printf("  ^  Potenza\n");
    printf("  r  Radice quadrata\n");
    printf("Scegli operazione: ");
    scanf(" %c", &op);

    if (op == 'r') {
        printf("Inserisci il numero: ");
        scanf("%lf", &n1);
        risultato = radice(n1);
        if (risultato < 0)
            printf("Errore: radice di un negativo\n");
        else
            printf("sqrt(%.2f) = %.4f\n", n1, risultato);
    }
    else {
        printf("Inserisci due numeri: ");
        scanf("%lf %lf", &n1, &n2);

        switch (op) {
            case '+': risultato = somma(n1, n2); break;
            case '-': risultato = sottrazione(n1, n2); break;
            case '*': risultato = moltiplicazione(n1, n2); break;
            case '/': risultato = divisione(n1, n2); break;
            case '%': risultato = modulo(n1, n2); break;
            case '^': risultato = potenza(n1, n2); break;
            default:
                printf("Operazione non valida\n");
                return 1;
        }

        if (risultato == -1 && op == '/')
            printf("Errore: divisione per zero!\n");
        else
            printf("%.2f %c %.2f = %.4f\n", n1, op, n2, risultato);
    }

    return 0;
}   