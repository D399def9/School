/* 
La congettura di Collatz (o problema 3n+1) è un celebre problema irrisolto
 della teoria dei numeri, formulato da Lothar Collatz negli anni '30.  
 La regola è semplice: dato un intero positivo, se è pari lo si divide per 2, s
 e è dispari lo si moltiplica per 3 e si aggiunge 1.  Ripetendo questo processo, 
 la sequenza di Collatz (o "a grandine") sembra arrivare sempre al numero 1, entrando poi
  nel ciclo infinito 1 → 4 → 2 → 1. 


*/



#include<stdio.h> 
int P,n;


int main() {

     printf("inserisci un numero: ");
     scanf("%d",&n);
     while (n != 1)
        if (n%2 ==0){
           n = n/2 ;
           printf("valido pari: %d\n",n);
        }
         else {
          n = 3*n +1 ;
          printf("valido dispari: %d\n",n);
        }

} 