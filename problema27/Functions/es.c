#include<stdio.h>
int somma(int n1, int n2) {
    int som;       // exists ONLY inside somma
    som = n1 + n2;
    return som;
}

int main() {
    int n1, n2, som2;  // exist ONLY inside main
    n1 = 3; n2 = 5;
    som2 = somma(n1, n2);
    printf("%d",som2);
}
