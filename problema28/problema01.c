/*
funziona con il 2ndo mac git config user.email "EMAIL"
un softwear 
di calcolo scientifico 
un  insieme di calcolatrice 

questo e una prova per git 

dovremmo avere 
dei menu per fare vedere le funzioni , 
il menu principale sara fatta con i tipi di funzioni calcolatrici che abbiamo poi per ogni opsione avre delle menu individualmente
le operazioni verrano fatte con i funzioni    prova dalla scuola
*/
#include<stdio.h>
#include <math.h>
// Tutte le funnzioni 
double Addizione(double n1,double n2){
  return n1 + n2 ; 
}
double Sottrazione(double n1,double n2){
  return n1 - n2 ; 
}
double Moltiplicazione(double n1,double n2){
  return n1 * n2 ; 
}
double Divisione(double n1,double n2){
  return n1/n2 ; 
}
double potenza(double n1, double n2) {
    return pow(n1, n2);
}
double radice(double n1) {
    if (n1 < 0) return -1;
    return sqrt(n1);
}
int M_C_M(void){
  int 
}
void MenuPrincipale(void) {

    printf(" __________________________________________ \n");
    printf("|  _____CALCOLATRICE MULTIFUNZIONALE_____  |\n");
    printf("|__________________________________________|\n");
    printf("|                                          |\n");
    printf("|  Menu Generale:                          |\n");
    printf("|   (1) Calcolatrice Aritmetica            |\n");
    printf("|   (2) Calcolatrice Geometrica            |\n");
    printf("|   (3) Statistica                         |\n");
    printf("|   (4) Trigonometria                      |\n");
    printf("|   (0) Esci                               |\n");
    printf("|                                          |\n");
    printf("|                                          |\n");
    printf("|                                          |\n");
    printf("|                                          |\n");
    printf("|__________________________________________|\n");

}
void MenuAritmetica(void) {

    printf(" __________________________________________ \n");
    printf("|       _____CALCOLI ARITMETICI_____       |\n");
    printf("|__________________________________________|\n");
    printf("|                                          |\n");
    printf("|  Menu Funzioni:                          |\n");
    printf("|   (1) Addizione                          |\n");
    printf("|   (2) Sottrazione                        |\n");
    printf("|   (3) Divisione                          |\n");
    printf("|   (4) Moltiplicazione                    |\n");
    printf("|   (5) Potenza                            |\n");
    printf("|   (6) Radice                             |\n");
    printf("|   (7) Torna al menu iniziale             |\n");
    printf("|                                          |\n");
    printf("|                                          |\n");
    printf("|__________________________________________|\n");

}
void MenuGeometria(void) {

    printf(" __________________________________________ \n");
    printf("|       _____CALCOLI GEOMETRICI_____       |\n");
    printf("|__________________________________________|\n");
    printf("|                                          |\n");
    printf("|  Menu Funzioni:                          |\n");
    printf("|   (1) Area quadrato                      |\n");
    printf("|   (2) Area rettangolo                    |\n");
    printf("|   (3) Area triangolo                     |\n");
    printf("|   (4) Area cerchio                       |\n");
    printf("|   (5) Perimetro quadrato                 |\n");
    printf("|   (6) Perimetro rettangolo               |\n");
    printf("|   (7) Torna al menu iniziale             |\n");
    printf("|                                          |\n");
    printf("|                                          |\n");
    printf("|__________________________________________|\n");

}
void MenuStatistica(void) {

    printf(" __________________________________________ \n");
    printf("|           _____STATISTICA_____           |\n");
    printf("|__________________________________________|\n");
    printf("|                                          |\n");
    printf("|  Menu Funzioni:                          |\n");
    printf("|   (1) Media                              |\n");
    printf("|   (2) Mediana                            |\n");
    printf("|   (3) Moda                               |\n");
    printf("|   (4) Valore massimo                     |\n");
    printf("|   (5) Valore minimo                      |\n");
    printf("|   (6) Varianza                           |\n");
    printf("|   (7) Torna al menu iniziale             |\n");
    printf("|                                          |\n");
    printf("|                                          |\n");
    printf("|__________________________________________|\n");

}
void MenuTrigonometria(void) {

    printf(" __________________________________________ \n");
    printf("|         _____TRIGONOMETRIA_____          |\n");
    printf("|__________________________________________|\n");
    printf("|                                          |\n");
    printf("|  Menu Funzioni:                          |\n");
    printf("|   (1) Seno                               |\n");
    printf("|   (2) Coseno                             |\n");
    printf("|   (3) Tangente                           |\n");
    printf("|   (4) Arcotangente                       |\n");
    printf("|   (5) Gradi -> Radianti                  |\n");
    printf("|   (6) Radianti -> Gradi                  |\n");
    printf("|   (7) Torna al menu iniziale             |\n");
    printf("|                                          |\n");
    printf("|                                          |\n");
    printf("|__________________________________________|\n");

}



int main()
    {
      int scelta1,scelta2,risultato;
      double n1 , n2 ;

      printf(" __________________________________________ \n");
      printf("|  _____CALCOLATRICE MULTIFUNZIONALE_____  |\n");
      printf("|__________________________________________|\n");
      printf("|                                          |\n");
      printf("|  Menu Generale:                          |\n");
      printf("|   (1) Calcolatrice Aritmetica            |\n");
      printf("|   (2) Calcolatrice Geometrica            |\n");
      printf("|   (3) Statistica                         |\n");
      printf("|   (4) Trigonometria                      |\n");
      printf("|   (0) Esci                               |\n");
      printf("|                                          |\n");
      printf("|                                          |\n");
      printf("|                                          |\n");
      printf("|                                          |\n");
      printf("|__________________________________________|\n");

        printf("Inserisci la tua scelta: ");
          scanf("%d", &scelta1);

             if (scelta1 == 1 )
             {
                printf(" __________________________________________ \n");
                printf("|       _____CALCOLI ARITMETICI_____       |\n");
                printf("|__________________________________________|\n");
                printf("|                                          |\n");
                printf("|  Menu Funzioni:                          |\n");
                printf("|   (1) Addizione                          |\n");
                printf("|   (2) Sottrazione                        |\n");
                printf("|   (3) Divisione                          |\n");
                printf("|   (4) Moltiplicazione                    |\n");
                printf("|   (5) Potenza                            |\n");
                printf("|   (6) Radice                             |\n");
                printf("|   (7) Torna al menu iniziale             |\n");
                printf("|                                          |\n");
                printf("|                                          |\n");
                printf("|__________________________________________|\n");

                printf("Inserisci la tua scelta: ");
                scanf("%d", &scelta2);
                printf("Inserisci il primo numero: ");
                scanf("%lf",&n1);
                printf("Inserisci il secondo numero: ");
                scanf("%lf",&n2); 

                 switch(scelta2){
                      case 1 :
                      printf("risultato = %.2f\n", Addizione(n1, n2));
                      break;
                      case 2 :
                      printf("risultato = %.2f\n", Sottrazione(n1, n2));
                      break;
                      case 3 :
                      printf("risultato = %.2f\n", Divisione(n1, n2));
                      break;
                      case 4 :
                      printf("risultato = %.2f\n", Moltiplicazione(n1, n2));
                        break;
                      case 5 :
                      printf("risultato = %.2f\n", potenza(n1, n2));
                        break;
                      case 6 :
                      printf("risultato = %.2f\n", radice(n1));
                        break;
                      case 7 :
                        break; // convertire tutte le menu in funzioni 
                      default :
                        printf("Scelta non valida\n");
                        break;
                  }
             }

             if (scelta1 == 2 )
             {
                printf(" __________________________________________ \n");
                printf("|       _____CALCOLI GEOMETRICI_____       |\n");
                printf("|__________________________________________|\n");
                printf("|                                          |\n");
                printf("|  Menu Funzioni:                          |\n");
                printf("|   (1) Area quadrato                      |\n");
                printf("|   (2) Area rettangolo                    |\n");
                printf("|   (3) Area triangolo                     |\n");
                printf("|   (4) Area cerchio                       |\n");
                printf("|   (5) Perimetro quadrato                 |\n");
                printf("|   (6) Perimetro rettangolo               |\n");
                printf("|   (7) Torna al menu iniziale             |\n");
                printf("|                                          |\n");
                printf("|                                          |\n");
                printf("|__________________________________________|\n");

                printf("Inserisci la tua scelta: ");
                  scanf("%d", &scelta2);

                  if (scelta2 == 1){     }
                  if (scelta2 == 2){     }
                  if (scelta2 == 3){     }
                  if (scelta2 == 4){     }
                  if (scelta2 == 5){     }
                  if (scelta2 == 6){     }
                  if (scelta2 == 7){     }
             }

             if (scelta1 == 3 )
             {
                printf(" __________________________________________ \n");
                printf("|           _____STATISTICA_____           |\n");
                printf("|__________________________________________|\n");
                printf("|                                          |\n");
                printf("|  Menu Funzioni:                          |\n");
                printf("|   (1) Media                              |\n");
                printf("|   (2) Mediana                            |\n");
                printf("|   (3) Moda                               |\n");
                printf("|   (4) Valore massimo                     |\n");
                printf("|   (5) Valore minimo                      |\n");
                printf("|   (6) Varianza                           |\n");
                printf("|   (7) Torna al menu iniziale             |\n");
                printf("|                                          |\n");
                printf("|                                          |\n");
                printf("|__________________________________________|\n");

                printf("Inserisci la tua scelta: ");
                  scanf("%d", &scelta2);

                  if (scelta2 == 1){     }
                  if (scelta2 == 2){     }
                  if (scelta2 == 3){     }
                  if (scelta2 == 4){     }
                  if (scelta2 == 5){     }
                  if (scelta2 == 6){     }
                  if (scelta2 == 7){     }
             }

             if (scelta1 == 4 )
             {
                printf(" __________________________________________ \n");
                printf("|         _____TRIGONOMETRIA_____          |\n");
                printf("|__________________________________________|\n");
                printf("|                                          |\n");
                printf("|  Menu Funzioni:                          |\n");
                printf("|   (1) Seno                               |\n");
                printf("|   (2) Coseno                             |\n");
                printf("|   (3) Tangente                           |\n");
                printf("|   (4) Arcotangente                       |\n");
                printf("|   (5) Gradi -> Radianti                  |\n");
                printf("|   (6) Radianti -> Gradi                  |\n");
                printf("|   (7) Torna al menu iniziale             |\n");
                printf("|                                          |\n");
                printf("|                                          |\n");
                printf("|__________________________________________|\n");

                printf("Inserisci la tua scelta: ");
                  scanf("%d", &scelta2);

                  if (scelta2 == 1){     }
                  if (scelta2 == 2){     }
                  if (scelta2 == 3){     }
                  if (scelta2 == 4){     }
                  if (scelta2 == 5){     }
                  if (scelta2 == 6){     }
                  if (scelta2 == 7){     }
             }

             if (scelta1 == 0 )
             {
                printf("Arrivederci!\n");
             }

      return 0;
    }
