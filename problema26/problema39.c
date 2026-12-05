/*
Analisi problema 39: costo del parcheggio all'aeroporto

1. Descrizione
Il programma calcola il costo del parcheggio in aeroporto, dati ingresso e uscita dell'auto. Poi riceve il pagamento e restituisce il resto in banconote e monete.

2. Tariffe

	•	2 € per ogni ora intera.
	•	1 € per ogni mezz'ora intera che avanza, arrotondata per difetto (i minuti che non completano una mezz'ora non si pagano).
	•	15 € al giorno a partire dal secondo giorno.
	•	Dopo 6 giorni l'auto deve essere ritirata, altrimenti viene rimossa.
	•	Esempi: 2 ore e 30 costano 5 €; 1 ora e 25 costa 2 €; 1 ora e 40 costa 3 €.

3. Dati in ingresso

	•	GG1, ora1, minuti1 (ingresso) e GG2, ora2, minuti2 (uscita), tutti interi.
	•	GG va da 1 (lunedì) a 7 (domenica).
	•	L'importo pagato dall'utente.

4. Controlli sull'input (if/else)

	•	GG tra 1 e 7, ore tra 0 e 23, minuti tra 0 e 59.
	•	L'uscita non può precedere l'ingresso (se entri sabato ed esci lunedì, conta la settimana dopo).
	•	La durata non può superare 6 giorni, altrimenti l'auto è rimossa.

5. Calcolo della durata

	•	Sottrai i minuti; se il risultato è negativo, aggiungi 60 e togli 1 ora.
	•	Poi sottrai le ore, e infine i giorni.
	•	Esempio: da 10:45 a 12:10 fa 1 ora e 25 minuti.

6. Calcolo del costo

	•	Costo = ore intere × 2 € + 1 € se i minuti avanzati sono almeno 30.
	•	Dal secondo giorno entrano i 15 € al giorno. Da chiarire se sostituiscono la tariffa oraria o si sommano.

7. Pagamento e resto

	•	Se il pagato è minore del costo, errore.
	•	Resto = pagato meno costo.
	•	Per ogni taglio (100, 50, 20, 10, 5, 2, 1) dal più grande al più piccolo: divisione intera per sapere quanti pezzi, poi il resto con l'operatore percentuale.

8. Dati in uscita
Durata, costo totale, resto e numero di pezzi per ogni taglio.

9. Da decidere
Come combinare tariffa oraria e 15 € al giorno, e come gestire giorni diversi della settimana.

*/
#include <stdio.h>

int main(void) {
    int gg1, ora1, min1, gg2, ora2, min2;
    int inizio, fine, durata;
    int giorni, ore, minuti;
    int costo, pagato, resto;
    int tagli[] = {100, 50, 20, 10, 5, 2, 1};
    int i;

    printf("Ingresso (giorno 1-7, ora, minuti): ");
    scanf("%d %d %d", &gg1, &ora1, &min1);
    printf("Uscita (giorno 1-7, ora, minuti): ");
    scanf("%d %d %d", &gg2, &ora2, &min2);

    if (gg1 < 1 || gg1 > 7 || gg2 < 1 || gg2 > 7 ||
        ora1 < 0 || ora1 > 23 || ora2 < 0 || ora2 > 23 ||
        min1 < 0 || min1 > 59 || min2 < 0 || min2 > 59) {
        printf("Dati non validi\n");
        return 1;
    }

    /* tutto in minuti dall'inizio della settimana */
    inizio = gg1 * 24 * 60 + ora1 * 60 + min1;
    fine   = gg2 * 24 * 60 + ora2 * 60 + min2;

    /* se l'uscita sembra prima, è la settimana dopo */
    if (fine < inizio) {
        fine = fine + 7 * 24 * 60;
    }
    durata = fine - inizio;

    giorni = durata / (24 * 60);
    ore    = (durata % (24 * 60)) / 60;
    minuti = durata % 60;

    if (durata > 6 * 24 * 60) {
        printf("Auto rimossa: superati i 6 giorni\n");
        return 0;
    }

    if (giorni == 0) {
        costo = ore * 2;
        if (minuti >= 30) {
            costo = costo + 1;
        }
    } else {
        /* dal secondo giorno: 15 euro per ogni giorno iniziato */
        costo = 15 * (giorni + 1);
    }

    printf("Durata: %d giorni, %d ore, %d minuti\n", giorni, ore, minuti);
    printf("Costo: %d euro\n", costo);

    printf("Importo pagato: ");
    scanf("%d", &pagato);

    if (pagato < costo) {
        printf("Importo insufficiente\n");
        return 1;
    }

    resto = pagato - costo;
    printf("Resto: %d euro\n", resto);

    for (i = 0; i < 7; i++) {
        int quanti = resto / tagli[i];
        if (quanti > 0) {
            printf("%d x %d euro\n", quanti, tagli[i]);
        }
        resto = resto % tagli[i];
    }

    return 0;
}
