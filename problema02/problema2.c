# include <stdio.h>
# include <math.h>

float L,R,D,A;
int main() {
    printf("inserisci la lunghezza della circonferenza: ");
    scanf("%f", &L);
      D = L / 3.14;
      R = D / 2;
      A = (R*R)*3.14;
    printf("L'area della circonferenza è : %f\n",A);
}

// Analisi della problema :
// Chiedere allutetnte la lunghezza della circonferenza, calcolare il raggio, il diametro e l'area della circonferenza.