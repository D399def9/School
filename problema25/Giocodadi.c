#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main (){
int cont,comp,use ,d1, d2, somma; 

    printf(".....Gioco dei dadi.....\n");

    cont = 0 ; 
    srand(time(NULL));


    for(cont=1 ; cont<=10 ; cont++){
      d1 = rand()%6+1 ; 
      d2 = rand()%6+1 ; 
      somma = d1+d2 ;
     
      if(cont%2 != 0 ){

                        printf("round: %d , lancio del'user ,dado 1 :%d , dado 2 :%d  , somma:%d  \n ", cont ,d1,d2,somma);
                      }
    else{
        printf("round: %d , lancio dell computer ,dado 1 :%d , dado 2 :%d  , somma:%d  \n ", cont ,d1,d2,somma);
        }

    }

}