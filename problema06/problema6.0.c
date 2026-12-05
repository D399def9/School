# include <stdio.h>
int O,M1,M,MT;
int main() {
    printf("inserisci le ore: ");
    scanf("%d",& O);
    printf("inserisci i minuti: ");
    scanf("%d",& M);

  M1 = O*60;
  MT = O*60+M;

  printf("I minuti tolali sono : %d \n",MT);

}

//Analisi della problema :
// Dato le ore e i minuti calcolare il totale dei minuti. 