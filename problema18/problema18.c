// media Voti degli materi 

// analisi della problema  ; chiedere alltente i voti di 12 materie e e calcolare la media 

#include <stdio.h>

int main() {
    int N, i;
    float voto, somma = 0, media;

    printf("Quante materie hai? ");
    scanf("%d", &N);

    for (i = 1; i <= N; i++) {
        printf("Inserisci un voto: ");
        scanf("%f", &voto);

        somma = somma + voto;
    }

    media = somma / N;

    printf("La media dei voti e': %f\n", media);

    return 0;
}
