/* 
Trasformare un numero decimale in binario

Analisi
. bisogna continuare a dividere il numero per 2 
. raccogliere il resto
. prima di tutto bisogna verificare se il numero e diverso e maggiore di zero
*/
#include<stdio.h> 

int main() {
int n,r,B,P;
B = 0;
P = 1 ;
printf("scrivi un numero: ");
scanf("%d",&n);
if (n >0) {
   while (n > 0) {
    r = n%2 ;
    n = n/2 ;
    B = B+r*P;
    P = P*10;
    

  }
}


else {
 printf(" Inserisci un numero maggiore di 0 ");
}
printf("%d",B);
}