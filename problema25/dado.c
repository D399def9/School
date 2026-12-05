/*
Analisi della problema : 
pc e lutente dovrebbe altrenasi 
sono due dadi per ogni uno 



*/


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    printf("Il Gioco dei Dadi\n");
    
    srand(time(NULL));
    int somma_pc = 0, somma_utente = 0;
    int Turno,lancio_pc2, lancio_utente1,lancio_utente2;
    

    for (int i = 0; i < 10; i++) {
        lancio_pc1= rand() % 6 + 1;
        lancio_pc2= rand() % 6 + 1;
        lancio_utente1 = rand() % 6 + 1;
        lancio_utente2 = rand() % 6 + 1;

        printf("Turno %d: PC1=%d  PC2=%d\n",lancio_pc1,lancio_pc2);
        printf("Turno %d: Utente1=%d  Utente2=%d\n",lancio_pc1,lancio_pc2);
        somma_pc += lancio_pc1 + lancio_pc2;
        somma_utente += lancio_utente1 + lancio_utente2;
    }


    printf("Somma PC: %d\n", somma_pc);
    printf("Somma Utente: %d\n", somma_utente);

    if (somma_pc > somma_utente) {
        printf("Vince il PC!\n");
    } else if (somma_utente > somma_pc) {
        printf("Vince l'utente!\n");
    } else {
        printf("Pareggio!\n");
    }

    return 0;
}
