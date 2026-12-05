// dato un numero  troavre il giorno della settimana

#include<stdio.h>

int Lun,Mar,Mer,Gio,Ven,Sab,Dom,N;

int main(){
printf("Inserisci un numero: ");
scanf("%d",& N);

if (N<=7 , N>=1) {
    if (N==1){
        printf("Il numero inserito corrisponde a ",&Lun);
    }
    if (N==2){
        printf("Il numero inserito corrisponde a ",&Mar);
    }
    if (N==3){
        printf("Il numero inserito corrisponde a ",&Mer);
    }
    if (N==4){
        printf("Il numero inserito corrisponde a ",&Gio);
    }
    if (N==5){
        printf("Il numero inserito corrisponde a ",&Ven);
    }
    if (N==6){
        printf("Il numero inserito corrisponde a ",&Sab);
    }
    if (N==7){
        printf("Il numero inserito corrisponde a ",&Dom);
    }
}
else {
printf("numero inserito Non è valido")
}
    

return:0;
}
