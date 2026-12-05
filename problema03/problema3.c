#include <stdio.h>

int main() {
    float lato, area, perimetro;

    printf("Inserisci la misura del lato del quadrato: ");
    scanf("%f", &lato);

    area = lato * lato;
    perimetro = 4 * lato;

    printf("\n--- Risultati ---\n");
    printf("Area del quadrato: %.2f\n", area);
    printf("Perimetro del quadrato: %.2f\n", perimetro);

    return 0;
}


/*2. Analisi del problema
La tua analisi è sulla strada giusta, ma deve spiegare meglio cosa richiede il problema.

Ti propongo questa formulazione:

Analisi:

Il problema richiede di calcolare l'area e il perimetro di un quadrato conoscendo la misura del suo lato.

Per calcolare l'area si moltiplica il lato per se stesso:
\[
A = lato \times lato
\]

Per calcolare il perimetro si moltiplica il lato per 4:
\[
P = 4 \times lato
\]

3. Dati e risultati
Tipo	Variabile	Descrizione
Input	lato	Misura del lato del quadrato
Output	area	Area del quadrato
Output	perimetro	Perimetro del quadrato */