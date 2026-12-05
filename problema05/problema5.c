/*Analisi 1. inserire un numero (int ) 
 2.verificare se il numero è pari o dispari ( cioe deve essere divsibile per 2). altrimenti resto di 0 
 
 inizio 
 dichiara n, resto 
 inserisci un numero 
 leggi n 
 se n/2 = O 
 scrivi "il nuero è pari "
 alrtimenti "il numero è dispari" 

 */ 

#include <stdio.h>
int N,R,P,D;

int main() {
    printf("Inserisci U numero: ");
    scanf("%d",& N);
    if (N/2 == 0) {
        printf("Il Nuero inserito è pari .");
    } 
    
    else {
       printf("Il nimero inserito è dispari");
    }
    


}