#include <stdio.h>
#include <math.h> // Per la funzione sqrt() (radice quadrata)

int main() {
    float perimetro, lato, area, diagonale;

    
    printf("Inserisci il perimetro del quadrato: ");
    scanf("%f", &perimetro);

   
    lato = perimetro / 4.0;
    area = lato * lato;
    diagonale = lato * sqrt(2);

    
    printf("\n--- Risultati ---\n");
    printf("Area del quadrato: %.2f\n", area);
    printf("Diagonale del quadrato: %.2f\n", diagonale);

    
}
// Analisi della problema: 
// Dato il perimetro di un quadrato, calcolare l'area e la diagonale del quadrato.
