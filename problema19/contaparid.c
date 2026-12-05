#include <stdio.h>
#include<stdlib.h>
#include<time.h>

int main() {
    int n;
    int contapari = 0, contadispari = 0;
    
    srand(time(NULL));
    
    for (int i = 0 ; i < 11 ; i++){
        n = rand() ;
        printf("%d\n",n);
        
    
            if (n % 2 == 0)
                contapari++;
            else
                contadispari++;
                n = rand()%6 ;
    
}
    printf("Pari: %d - Dispari: %d\n", contapari, contadispari);
    return 0;
}   