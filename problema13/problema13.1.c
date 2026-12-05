
#include<stdio.h>

int  Mese;

int main(){
printf("Inserci numero della mese: ");
scanf("%d" ,&Mese);

  switch(Mese){
    case 1 : { printf("Gennaio");}
    break;
    case 2 : { printf("Febraio");}
    break;
    case 3 : { printf("Marzo");}
    break;
    case 4 : { printf("Aprile");}
    break;
    case 5 : { printf("Maggio");}
    break;
    case 6 : { printf("Gunio");}
    break;
    case 7 : { printf("Luglio");}
    break;
    case 8 : { printf("Agosto");}
    break;
    case 9 : { printf("Settembre");}
    break;
    case 10 : { printf("Ottombre");}
    break;
    case 11 : { printf("Novembre");}
    break;
    case 12 : { printf("Dicembre");}
    break;

default : {printf("Errore del numero inserito");}



  }
return 0;
}
   