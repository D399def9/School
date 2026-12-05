// analisi della problema  : chiedere all'utente l'area della circonferenza, calcolare il raggio, il diametro e la lunghezza della circonferenza.

# include <stdio.h>
# include <math.h>

float A,R,D,L ;
int main() {
     printf("Inserisci l'area della circonferenza: ");
     scanf("%f",& A);//flote sta per numeri decimali invece int per interi 
     //calcolare il raggio
     R = sqrt(A/3.14);
     D = 2*R;
     L = D*3.14;

     printf("La lunghezza della circonferenza è: %f\n", L);

}


