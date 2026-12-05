// Analisi della problema ; trovare il modo per sommare 50 numeri

#include <stdio.h>
float i , Somma ;
float Somma = 0;
int main () {
    for(i=0 ; i<51 ; i++) {
        Somma = Somma + i ;
    }
    printf("La somma dei primi 50 numeri è: %f\n", Somma);
}