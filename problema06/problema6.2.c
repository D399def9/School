# include <stdio.h>
int O,M1,M,MT;
int main() {
    printf("inserisci le ore: ");
    scanf("%d",& O);
    if (O<=24 & O>0) {
       printf("inserisci i minuti: ");
       scanf("%d",& M);
       if (M<60 & M>0) {
        printf("I minuti tolali sono : %d \n",MT);
       }
       else {
        printf("I minuti inseriti non sono giusti .. Riprova ..");
       }

       M1 = O*60;
       MT = O*60+M;

       
    }
    else {
        printf("Le ore inserite non sono giusti .. Riprova ..");
    }


}
